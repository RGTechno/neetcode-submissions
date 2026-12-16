class Solution {
   public:
    bool valid(string s) {
        string tmp(s.rbegin(),s.rend());
        return s==tmp;
       
    }
    void f(string& s, vector<string>& op, vector<vector<string>>& ans, int l, int r) {
        if (r > s.size()) return;
        if (l >= s.size()) {
            ans.push_back(op);
            return;
        }

        string str = s.substr(l, r - l + 1);
        // cout << str << "->" << l << "," << r << endl;
        if (valid(str)) {
            op.push_back(str);
            f(s, op, ans, r + 1, r + 1);
            op.pop_back();
        }
        f(s, op, ans, l, r + 1);
    }
    vector<vector<string>> partition(string s) {
        vector<vector<string>> ans;

        vector<string> op;
        f(s, op, ans, 0, 0);
        return ans;
    }
};
