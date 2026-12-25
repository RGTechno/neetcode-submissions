class Solution {
   public:
    int f(int base, int ind, vector<int>& nums, vector<int>& dp) {
        if (ind == base) {
            return nums[ind];
        }
        if (dp[ind] != -1) return dp[ind];
        int nrob = f(base, ind - 1, nums, dp);
        int rob = nums[ind];

        if (ind - 2 >= base) {
            rob += f(base, ind - 2, nums, dp);
        }
        return dp[ind] = max(nrob, rob);
    }
    int rob(vector<int>& nums) {
        int n = nums.size();

        vector<int> dp1(n + 1, -1);
        vector<int> dp2(n + 1, -1);
        if (n == 1) return nums[0];

        int a = f(0, n - 2, nums, dp1);
        int b = f(1, n - 1, nums, dp2);

        cout << a << "," << b;

        return max(a, b);
    }
};
