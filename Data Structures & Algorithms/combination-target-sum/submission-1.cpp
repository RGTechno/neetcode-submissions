class Solution {
   public:
    void f(vector<int>& nums, int& target, vector<int>& op, vector<vector<int>>& ans, int sum,
           int index) {
        if (index == nums.size()) {
            if (sum == target) {
                ans.push_back(op);
            }
            return;
        }

        if (sum + nums[index] <= target) {
            // pick
            op.push_back(nums[index]);
            sum += nums[index];
            f(nums, target, op, ans, sum, index);
            op.pop_back();
            sum-=nums[index];
        }
        f(nums,target,op,ans,sum,index+1);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        vector<int> op;

        f(nums, target, op, ans, 0, 0);
        return ans;
    }
};
