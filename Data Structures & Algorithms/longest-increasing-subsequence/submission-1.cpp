class Solution {
   public:
    int f(int i, int n, int prev, vector<int>& nums, vector<vector<int>>& dp) {
        if (i == n) {
            return 0;
        }
        if (dp[i][prev + 1] != -1) return dp[i][prev + 1];
        int noTake = f(i + 1, n, prev, nums, dp);

        int take = -1e9;
        if (prev == -1 || nums[i] > nums[prev]) {
            take = 1 + f(i + 1, n, i, nums, dp);
        }
        return dp[i][prev + 1] = max(noTake, take);
    }
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n, vector<int>(n + 1, -1));
        
        return f(0,n,-1,nums,dp);
    }
};
