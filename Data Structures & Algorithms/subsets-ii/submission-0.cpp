class Solution {
public:
void f(vector<int> &nums,vector<int> &op, vector<vector<int>> &ans,int i){
    if(i==nums.size()){
        ans.push_back(op);
        return;
    }

    op.push_back(nums[i]);
    f(nums,op,ans,i+1);
    op.pop_back();

    while(i<nums.size()-1 && nums[i]==nums[i+1]) i++;
    f(nums,op,ans,i+1);
}
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> op;

        sort(nums.begin(),nums.end());

        f(nums,op,ans,0);

        return ans;
    }
};
