// class Solution {
// public:
//     void solve(int open, int close, int n, string current, vector<string>& ans) {
//         // Base case: when both open and close brackets reach n
//         if (open == n && close == n) {
//             ans.push_back(current);
//             return;
//         }

//         // 1. Add an opening bracket if we haven't used all n
//         if (open < n) {
//             solve(open + 1, close, n, current + '(', ans);
//         }

//         // 2. Add a closing bracket only if there is an unmatched opening bracket
//         if (close < open) {
//             solve(open, close + 1, n, current + ')', ans);
//         }
//     }

//     vector<string> generateParenthesis(int n) {
//         vector<string> ans;
//         solve(0, 0, n, "", ans);
//         return ans;
//     }
// };


class Solution {
public:
    void solve(int open, int close, int n, string& temp, vector<string>& ans) {
        // Base case: temp is already a string, so push it directly
        if (open == n && close == n) {
            ans.push_back(temp);
            return;
        }

        // 1. Add '(' and backtrack
        if (open < n) {
            temp.push_back('(');
            solve(open + 1, close, n, temp, ans);
            temp.pop_back(); // Undo choice
        }

        // 2. Add ')' and backtrack
        if (close < open) {
            temp.push_back(')');
            solve(open, close + 1, n, temp, ans);
            temp.pop_back(); // Undo choice
        }
    }

    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string temp;
        // temp.reserve(2 * n); // Optional: pre-allocates exact final size
        solve(0, 0, n, temp, ans);
        return ans;
    }
};
