class Solution {
   public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();

        int ans = -1e9;
        int prefix = 1, suff = 1;
        for (int i = 0; i < n; i++) {
            if (prefix == 0) prefix = 1;
            if (suff == 0) suff = 1;

            prefix = prefix * nums[i];
            suff = suff * nums[n - i - 1];

            ans = max(ans, max(prefix, suff));
        }
        return ans;
    }
};
