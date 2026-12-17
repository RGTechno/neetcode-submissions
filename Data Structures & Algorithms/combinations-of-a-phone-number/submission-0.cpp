class Solution {
   public:
    void f(int index, string& digits, string& s, vector<string>& ans,
           unordered_map<char, vector<char>>& mp) {
        if (index == digits.size()) {
            ans.push_back(s);
            return;
        }

        for (int i = 0; i < mp[digits[index]].size(); i++) {
            char ch = mp[digits[index]][i];
            s.push_back(ch);
            f(index + 1, digits, s, ans, mp);
            s.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        if(digits.empty()) return {};
        unordered_map<char, vector<char>> mp = {
            {'2', {'a', 'b', 'c'}}, {'3', {'d', 'e', 'f'}},     {'4', {'g', 'h', 'i'}},
            {'5', {'j', 'k', 'l'}}, {'6', {'m', 'n', 'o'}},     {'7', {'p', 'q', 'r', 's'}},
            {'8', {'t', 'u', 'v'}}, {'9', {'w', 'x', 'y', 'z'}}};

        vector<string> ans;
        string s;
        f(0, digits, s, ans, mp);
        return ans;
    };
};
