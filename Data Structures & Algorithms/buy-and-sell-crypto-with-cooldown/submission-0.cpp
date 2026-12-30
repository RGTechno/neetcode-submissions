class Solution {
   public:
    int f(int i, int buy, int& n, vector<int>& prices, vector<vector<int>>& dp) {
        if (i >= n) return 0;
        if (dp[i][buy] != -1) return dp[i][buy];
        int profit = 0;
        if (buy == 1) {
            // buy/not buy
            int bought = -prices[i] + f(i + 1, 0, n, prices, dp);
            int nbought = f(i + 1, 1, n, prices, dp);
            profit = max(bought, nbought);
        } else {
            int nosell = f(i + 1, 0, n, prices, dp);
            int sell = prices[i] + f(i + 2, 1, n, prices, dp);
            profit = max(nosell, sell);
        }

        return dp[i][buy] = profit;
    }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>> dp(n, vector<int>(2, -1));
        return f(0, 1, n, prices, dp);
    }
};
