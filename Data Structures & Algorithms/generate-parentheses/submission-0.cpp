class Solution {
   public:
    bool valid(string& str) { 
        stack<char> st;
        for(auto &s:str){
            if(s==')'){
                if(st.empty()) return false;
                st.pop();
            }else if(s=='('){
                st.push('(');
            }
        }
        return st.empty();
     }
    void f(int& n, int i, string& s, vector<string>& ans, vector<char> choices) {
        if (i == 2 * n) {
            if (valid(s)) {
                ans.push_back(s);
            }

            return;
        }

        for (auto choice : choices) {
            s.push_back(choice);
            f(n, i + 1, s, ans, choices);
            s.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string s;

        f(n, 0, s, ans, {'(', ')'});
        return ans;
    }
};
