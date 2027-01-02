class Solution {
   public:
    int f(int i, int j, vector<vector<int>>& arr, int& n, int& m, vector<vector<int>>& dp) {
        if (i < 0 || j < 0 || i == n || j == m) return 0;
        if (dp[i][j] != -1) return dp[i][j];
        int up = 0, down = 0, left = 0, right = 0;

        if (i - 1 >= 0 && arr[i][j] < arr[i - 1][j]) up = 1 + f(i - 1, j, arr, n, m, dp);
        if (i + 1 < n && arr[i][j] < arr[i + 1][j]) down = 1 + f(i + 1, j, arr, n, m, dp);
        if (j - 1 >= 0 && arr[i][j] < arr[i][j - 1]) left = 1 + f(i, j - 1, arr, n, m, dp);
        if (j + 1 < m && arr[i][j] < arr[i][j + 1]) right = 1 + f(i, j + 1, arr, n, m, dp);

        return dp[i][j] = max(max(up, down), max(left, right));
    }
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<vector<int>> dp(n, vector<int>(m, -1));
        int ans = 0;
        for (int i = n - 1; i >= 0; i--) {
            for (int j = m - 1; j >= 0; j--) {
                int lPath = 1 + f(i, j, matrix, n, m, dp);
                ans = max(ans, lPath);
                cout << i << "," << j << "==" << lPath << endl;
            }
        }

        return ans;
    }
};
