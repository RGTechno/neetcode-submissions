class Solution {
   public:
    int numDecodings(string s) {
        int n = s.size();
        unordered_set<string> st;
        vector<int> dp(n + 1, -1);
        for (int i = 1; i <= 26; i++) {
            st.insert(to_string(i));
        }
        dp[0] = 1;
        for (int i = 1; i <= n; i++) {
            int alone = 0;
            if (st.find(s.substr(i - 1, 1)) != st.end()) {
                alone = dp[i - 1];
            }
            int group = 0;
            if (i >= 2 && st.find(s.substr(i - 2, 2)) != st.end()) {
                group = dp[i - 2];
            }

            dp[i] = alone + group;
        }
        return dp[n];
    }
};
