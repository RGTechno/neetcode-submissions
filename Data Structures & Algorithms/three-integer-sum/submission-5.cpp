class Solution {
   public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int i = 0;
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<vector<int>> res;
        unordered_set<string> st;
        while (i < n - 2) {
            int k = n - 1;
            int j = i + 1;
            while (j < k) {
                int target = (nums[i] + nums[j]) * -1;
                // cout<<target<<endl;
                // cout<<nums[i]<<", "<<nums[j]<<", "<<nums[k]<<endl;
                if (target == nums[k]) {
                    string s = to_string(nums[i]) + to_string(nums[j]) + to_string(nums[k]);
                    if (st.find(s) == st.end()) {
                        st.insert(s);
                        res.push_back({nums[i], nums[j], nums[k]});
                    }
                    j++;
                    continue;
                }
                if (target > nums[k]) {
                    j++;
                } else {
                    k--;
                }
            }
            i++;
        }
        for (auto i : st) cout << i << endl;
        return res;
    }
};
