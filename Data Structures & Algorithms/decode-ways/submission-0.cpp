class Solution {
   public:
    int f(int i, string& s, unordered_set<string>& st, vector<int>& dp) {
        if (i < 0) return 1;

        if (dp[i] != -1) return dp[i];

        int alone = 0;
        if (st.find(s.substr(i, 1)) != st.end()) {
            alone = f(i - 1, s, st, dp);
        }
        int group = 0;
        if (i >= 1 && st.find(s.substr(i - 1, 2)) != st.end()) {
            group = f(i - 2, s, st, dp);
        }

        return dp[i] = alone + group;
    }
    int numDecodings(string s) {
        int n = s.size();
        unordered_set<string> st;
        vector<int> dp(n, -1);
        for (int i = 1; i <= 26; i++) {
            st.insert(to_string(i));
        }
        return f(n - 1, s, st, dp);
    }
};
