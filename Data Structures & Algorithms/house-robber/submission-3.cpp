class Solution {
   public:
    int rob(vector<int>& nums) {
        int n = nums.size();

        int prev = 0, prev2 = 0, cur = 0;

        prev = nums[0];

        for (int ind = 1; ind < n; ind++) {
            int nrob = prev;
            int rob = nums[ind];
            if (ind >= 2) {
                rob = nums[ind] + prev2;
            }

            cur = max(nrob, rob);

            prev2=prev;
            prev=cur;
        }

        return prev;
    }
};
