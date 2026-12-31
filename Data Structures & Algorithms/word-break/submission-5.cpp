class Solution {
   public:
    bool f(int i, string& s, vector<string>& words, vector<int>& dp) {
        if (i == s.size()) return true;
        if(dp[i]!=-1) return dp[i];
        bool match = false;
        // cout << "---\n";
        // cout << i << endl;
        for (auto& word : words) {
            // cout << word << endl;
            int n = word.size();
            if (i + n > s.size()) {
                dp[i]=false;
                continue;
            };
            string sub = s.substr(i, n);
            // cout << sub << endl;
            if (sub == word) {
                match = f(i + n, s, words, dp);
            }
            // cout << match << endl;
            if (match) return dp[i] = true;
        }

        return dp[i] = false;
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        vector<int> dp(s.size(), -1);
        return f(0, s, wordDict, dp);
    }
};
