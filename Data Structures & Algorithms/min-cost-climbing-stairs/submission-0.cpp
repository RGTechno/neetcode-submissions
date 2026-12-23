class Solution {
   public:
    int f(int ind, vector<int>& cost, vector<int>& dp) {
        if (ind == cost.size()) {
            return 0;
        }
        if (dp[ind] != -1) return dp[ind];

        int one = 1e9, two = 1e9;
        one = cost[ind] + f(ind + 1, cost, dp);
        if (ind + 2 <= cost.size()) {
            two = cost[ind] + f(ind + 2, cost, dp);
        }
        return dp[ind] = min(one, two);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int> dp(cost.size() + 1, -1);
        return min(f(0, cost, dp), f(1, cost, dp));
    }
};
