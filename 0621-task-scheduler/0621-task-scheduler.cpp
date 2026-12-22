class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char, int> freq;
        unordered_map<char, int> free;
        
        for (char t : tasks) {
            freq[t]++;
            free[t] = 1;
        }
        
        priority_queue<pair<int, char>> pq;
        for (auto& i : freq) {
            pq.push({i.second, i.first});
        }
        
        int seat = 1;
        while (!pq.empty()) {
            vector<pair<int, char>> pulled;
            
            while (!pq.empty()) {
                pair<int, char> p = pq.top();
                pq.pop();
                char child = p.second;
                
                if (free[child] <= seat) {
                    if (p.first > 1) {
                        pq.push({p.first - 1, child});
                        free[child] = seat + n + 1;
                    }
                    break; // Break even when p.first == 1 (1 task per seat)
                } else {
                    pulled.push_back(p);
                }
            }
            
            // Restore skipped tasks and advance time by 1 unit
            for (auto& item : pulled) {
                pq.push(item);
            }
            seat++;
        }
        
        return seat - 1;
    }
};
