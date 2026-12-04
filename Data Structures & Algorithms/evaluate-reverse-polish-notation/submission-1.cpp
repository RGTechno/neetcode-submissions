class Solution {
   public:
    int evalRPN(vector<string>& tokens) {
        unordered_set<string> st = {"+","-","/","*"};
        stack<int> stck;

        for (auto i : tokens) {
            if (st.find(i) == st.end()) {
                stck.push(stoi(i));
            } else {
                int a = stck.top();
                stck.pop();
                int b = stck.top();
                stck.pop();

                int res;
                if (i == "+") {
                    res = b + a;
                } else if (i == "-") {
                    res = b - a;
                } else if (i == "/") {
                    res = b / a;
                } else {
                    res = b * a;
                }

                stck.push(res);
            }
        }
        return stck.top();
    }
};
