class Solution {
   public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, -1);

        dp[0] = nums[0];

        for (int ind = 1; ind < n; ind++) {
            int nrob = dp[ind - 1];
            int rob = nums[ind];
            if (ind >= 2) {
                rob = nums[ind] + dp[ind - 2];
            }

            dp[ind] = max(nrob, rob);
        }

        return dp[n - 1];
    }
};
