class Solution {
   public:
    void f(vector<int>& nums, int& target, vector<int>& op, vector<vector<int>>& ans, int sum,
           int index) {
        if (sum > target) return;
        if (sum == target) {
            ans.push_back(op);
            return;
        }

        for (int i = index; i < nums.size(); i++) {
            // choices
            op.push_back(nums[i]);
            sum += nums[i];
            f(nums, target, op, ans, sum, index);
            op.pop_back();
            sum -= nums[i];
            index++;
        }
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        vector<int> op;

        f(nums, target, op, ans, 0, 0);
        return ans;
    }
};
