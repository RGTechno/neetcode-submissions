class Solution {
   public:
    bool f(int i, int j, string& s1, string& s2, string& s3, vector<vector<int>>& dp) {
        if (i + j == s3.size()) {
            return true;
        }
        if (j == s2.size()) {
            while (i + j != s3.size()) {
                if (s1[i] != s3[i + j]) return false;
                i++;
            }
            return true;
        }

        if (i == s1.size()) {
            while (i + j != s3.size()) {
                if (s2[j] != s3[i + j]) return false;
                j++;
            }
            return true;
        }
        if (dp[i][j] != -1) return dp[i][j];

        bool p1 = false, p2 = false;
        if (s1[i] == s3[i + j]) {
            p1 = f(i + 1, j, s1, s2, s3, dp);
        }
        if (s2[j] == s3[i + j]) {
            p2 = f(i, j + 1, s1, s2, s3, dp);
        }

        return dp[i][j] = p1 || p2;
    }
    bool isInterleave(string s1, string s2, string s3) {
        int n = s1.size(), m = s2.size();

        if (n + m != s3.size()) return false;

        vector<vector<int>> dp(n, vector<int>(m, -1));

        return f(0, 0, s1, s2, s3, dp);
    }
};
