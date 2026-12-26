class Solution {
public:

    void check(string& digits, int n, int i, string& diary, vector<string>& res, unordered_map<char, string>& mp){
        if(i == n) {
            res.push_back(diary);
            return;
        }

        string choice = mp[digits[i]];

        for(int j=0; j<choice.size(); j++){
            diary.push_back(choice[j]);
            check(digits, n, i+1, diary, res, mp);
            diary.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {
        int n = digits.size();
        vector<string> res;

        if (digits.empty()) return res;

        unordered_map<char,string> mp;
        mp['2'] = "abc";                         
        mp['3'] = "def";
        mp['4'] = "ghi";
        mp['5'] = "jkl";
        mp['6'] = "mno";
        mp['7'] = "pqrs";
        mp['8'] = "tuv";
        mp['9'] = "wxyz";

        string diary = ""; 
        check(digits, n, 0, diary, res, mp);

        return res;

    }
};