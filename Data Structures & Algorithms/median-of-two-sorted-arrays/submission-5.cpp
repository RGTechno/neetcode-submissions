class Solution {
   public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size(), n2 = nums2.size();

        if (n1 > n2) {
            return findMedianSortedArrays(nums2, nums1);
        }
        int total = (n1 + n2);
        int eleInLeftSide = (n1 + n2 + 1) / 2;
        int l = 0, r = min(n1, eleInLeftSide);

        while (l <= r) {
            int l1 = INT_MIN, l2 = INT_MIN, r1 = INT_MAX, r2 = INT_MAX;
            int fn1 = l + (r - l) / 2;
            int fn2 = eleInLeftSide - fn1;

            if (fn1 - 1 >= 0) l1 = nums1[fn1 - 1];
            if (fn2 - 1 >= 0) l2 = nums2[fn2 - 1];
            if (fn1 < n1) r1 = nums1[fn1];
            if (fn2 < n2) r2 = nums2[fn2];

            // cout << fn1 << "&" << fn2 << endl;
            // cout << l1 << "," << r1 << endl;
            // cout << l2 << "," << r2 << endl;

            if (l1 <= r2 && l2 <= r1) {
                if (total % 2 == 0) {
                    return double(max(l1, l2) + min(r1, r2)) / 2.0;
                }
                return max(l1, l2);
            }
            if (l1 > r2) {
                r = fn1 - 1;
            } else {
                l = fn1 + 1;
            }
        }
        return 0;
    }
};
