class Solution {
   public:
    int f(int i, int sum, vector<int>& nums, int& target, vector<vector<int>>& dp,int &total) {
        if (i == nums.size()) {
            if (sum == target) return 1;
            return 0;
        }

        if (dp[i][sum+total] != -1) return dp[i][sum+total];

        int add = f(i + 1, sum + nums[i], nums, target, dp,total);
        int sub = f(i + 1, sum - nums[i], nums, target, dp,total);

        return dp[i][sum+total] = add + sub;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();

        int total = 0;
        for (auto& i : nums) total += i;
        vector<vector<int>> dp(n, vector<int>(2*total + 1, -1));
        return f(0, 0, nums, target, dp,total);
    }
};
