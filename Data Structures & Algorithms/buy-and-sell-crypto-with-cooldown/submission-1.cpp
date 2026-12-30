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
        vector<vector<int>> dp(n + 2, vector<int>(2, 0));
        dp[n][0] = 0;
        dp[n][1] = 0;

        for (int i = n - 1; i >= 0; i--) {
            for (int buy = 1; buy >= 0; buy--) {
                int profit = 0;
                if (buy == 1) {
                    // buy/not buy
                    int bought = -prices[i] + dp[i + 1][0];
                    int nbought = dp[i + 1][1];
                    profit = max(bought, nbought);
                } else {
                    int nosell = dp[i + 1][0];
                    int sell = prices[i] + dp[i + 2][1];
                    profit = max(nosell, sell);
                }

                dp[i][buy] = profit;
            }
        }
        return dp[0][1];
    }
};
