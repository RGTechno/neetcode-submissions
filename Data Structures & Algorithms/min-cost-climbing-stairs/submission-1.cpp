class Solution {
   public:
    int f(int ind, vector<int>& cost) {
        int n = cost.size();
        vector<int> dp(n + 1, 0);

        for (int i = n-1; i>=ind; i--) {
            int one = 1e9, two = 1e9;
            one = cost[i] + dp[i + 1];
            if (i + 2 <= n) {
                two = cost[i] + dp[i + 2];
            }
            dp[i] = min(one, two);
        }

        return dp[ind];
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> dp(n + 1, 0);

        return min(f(0, cost), f(1, cost));
    }
};
