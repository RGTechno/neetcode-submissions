class Solution {
   public:
    int findMin(vector<int>& nums) {
        int l = 0, r = nums.size() - 1;
        int ans = INT_MAX;
        while (l <= r) {
            int mid = l + (r - l) / 2;

            if (nums[l] <= nums[mid] && nums[mid] <= nums[r]) {
                ans = min(ans, nums[l]);
                break;
            }

            if (nums[l] <= nums[mid]) {
                // left sorted
                ans = min(ans, nums[l]);
                l = mid + 1;
            } else {
                // right sorted
                ans = min(ans, nums[mid]);
                r = mid - 1;
            }
        }
        return ans;
    }
};
