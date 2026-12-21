class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        int n = profits.size();

        vector<pair<int,int>> project;

        for(int i =0; i<n; i++){
            project.push_back( {capital[i], profits[i]} );
        }
        sort(project.begin(), project.end());

        priority_queue<int> pq;

        int idx = 0;
        for(int i=0; i<k; i++){
            while(idx < n & project[idx].first <= w){
                pq.push(project[idx].second);
                idx++;
            }

            if(pq.empty()) break;

            w = w + pq.top();
            pq.pop();
        }

        return w;
    }
};