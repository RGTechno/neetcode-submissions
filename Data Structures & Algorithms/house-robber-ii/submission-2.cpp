class Solution {
   public:
    int f(int base, int ind, vector<int>& nums, vector<int>& dp) {
        dp[base] = nums[base];

        for (int i = base + 1; i <= ind; i++) {
            int nrob = dp[i-1];
            int rob = nums[i];

            if (i - 2 >= base) {
                rob += dp[i-2];
            }
             dp[i] = max(nrob, rob);
        }

        return dp[ind];
    }
    int rob(vector<int>& nums) {
        int n = nums.size();

        vector<int> dp1(n + 1, -1);
        vector<int> dp2(n + 1, -1);
        if (n == 1) return nums[0];

        int a = f(0, n - 2, nums, dp1);
        int b = f(1, n - 1, nums, dp2);

        return max(a, b);
    }
};
