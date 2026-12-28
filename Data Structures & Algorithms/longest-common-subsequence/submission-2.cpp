class Solution {
   public:
    int f(int i, string& t1, int j, string& t2, vector<vector<int>>& dp) {
        if (i == 0 || j == 0) return 0;
        if (dp[i][j] != -1) return dp[i][j];
        // match
        if (t1[i-1] == t2[j-1]) {
            return dp[i][j] = 1 + f(i - 1, t1, j - 1, t2, dp);
        }
        int firstString = f(i - 1, t1, j, t2, dp);
        int secondString = f(i, t1, j - 1, t2, dp);

        return dp[i][j] = max(firstString, secondString);
    }
    int longestCommonSubsequence(string text1, string text2) {
        int n1 = text1.size(), n2 = text2.size();
        vector<vector<int>> dp(n1+1, vector<int>(n2+1, -1));

        // dp[0][0]=text1[i]==text2[j];

        // for (int i = 0; i < n1; i++) {
        //     for (int j = 0; j < n2; j++) {
        //         // match
        //         if (text1[i] == text2[j]) {
        //             return dp[i][j] = 1 + dp[i - 1][j - 1];
        //         }
        //         int firstString = dp[i - 1][j];
        //         int secondString = dp[i][j - 1];

        //         dp[i][j] = max(firstString, secondString);
        //     }
        // }
        return f(n1,text1,n2,text2,dp);
    }
};
