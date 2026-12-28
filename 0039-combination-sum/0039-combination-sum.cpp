class Solution {
public:
    void check(vector<int>& candidates, int& target, int i, int n, int sum, vector<vector<int>>& res, vector<int>& diary) {
        // Base case from the top of the screen
        if (i == n) {
            if (sum == target) {
                res.push_back(diary);
            }
            return; // Placed outside the inner if so it always stops when i == n
        }

        // Choice 1 (nhi le - Don't pick): Move to i + 1 without changing sum
        check(candidates, target, i + 1, n, sum, res, diary);

        // Choice 2 (le sakte hai - Pick): Stay at index i since reuse is allowed
        if (candidates[i] + sum <= target) {
            diary.push_back(candidates[i]);
            sum = sum + candidates[i];
            
            check(candidates, target, i, n, sum, res, diary);
            
            // Backtrack (undo the changes for future calls)
            sum = sum - candidates[i]; // Note: Crucial since sum is modified directly!
            diary.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> res;
        vector<int> diary;
        int n = candidates.size();
        
        check(candidates, target, 0, n, 0, res, diary);
        return res;
    }
};
