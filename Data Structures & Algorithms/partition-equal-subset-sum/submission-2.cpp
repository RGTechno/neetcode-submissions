class Solution {
   public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();

        int total = 0;
        for (auto& i : nums) {
            total += i;
        }

        if (total % 2 != 0) return false;

        int target = total / 2;

        vector<vector<int>> dp(n, vector<int>(target + 1, 0));

        dp[0][nums[0]] = 1;
        for (int i = 0; i < n; i++) {
            dp[i][0] = 1;
        }

        for (int i = 1; i < n; i++) {
            for (int j = 1; j <= target; j++) {
                bool noTake = dp[i - 1][j];
                bool take = false;
                if (j >= nums[i]) {
                    take = dp[i - 1][j - nums[i]];
                }

                dp[i][j] = noTake || take;
            }
        }

        return dp[n - 1][target];
    }
};
