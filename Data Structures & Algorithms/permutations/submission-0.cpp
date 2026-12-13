class Solution {
   public:
    void f(vector<int>& nums, vector<int>& op, vector<vector<int>>& ans, vector<int>& seen,
           int index) {
        if (index == nums.size()) {
            // perm found;
            ans.push_back(op);
            return;
        }

        for (int i = 0; i < nums.size(); i++) {
            // choices
            if (!seen[i]) {
                op.push_back(nums[i]);
                seen[i] = 1;
                f(nums, op, ans, seen, index + 1);
                op.pop_back();
                seen[i] = 0;
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> op;

        vector<int> seen(nums.size(), 0);
        f(nums, op, ans, seen, 0);
        return ans;
    }
};
