class Solution {
   public:
    void f(int& n, string& s, vector<string>& ans, int open, int close) {
        if (open == close && open==n) {
            ans.push_back(s);
            return;
        }

        if(open<n){
            s.push_back('(');
            f(n,s,ans,open+1,close);
            s.pop_back();
        }
        if(close<open){
            s.push_back(')');
            f(n,s,ans,open,close+1);
            s.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string s;

        f(n, s, ans, 0, 0);
        return ans;
    }
};
