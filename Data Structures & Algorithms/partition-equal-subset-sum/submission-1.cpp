class Solution {
   public:
    bool f(int i, int target, vector<int>& nums, vector<vector<int>>& dp) {
        if (target == 0) return true;
        if (i == 0) {
            if (nums[0] == target) return true;

            return false;
        }
        if (dp[i][target] != -1) return dp[i][target];
        bool noTake = f(i - 1, target, nums, dp);
        bool take = false;
        if (target >= nums[i]) {
            take = f(i - 1, target - nums[i], nums, dp);
        }

        return dp[i][target] = noTake || take;
    }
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
