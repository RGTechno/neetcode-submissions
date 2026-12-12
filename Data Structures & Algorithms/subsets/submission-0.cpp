class Solution {
   public:
    void f(vector<int>& nums, int i, vector<int> op, vector<vector<int>>& ans) {
        if (i == nums.size()) {
            ans.push_back(op);
            return;
        };

        f(nums,i+1,op,ans);
        op.push_back(nums[i]);
        f(nums,i+1,op,ans);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> op;
        f(nums, 0, op, ans);
        return ans;
    }
};
