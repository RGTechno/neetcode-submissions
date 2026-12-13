class Solution {
   public:
    void f(vector<int>& ip, int& target, vector<int>& op, vector<vector<int>>& ans, int sum,
           int index) {
        if (sum == target) {
            ans.push_back(op);
            return;
        }

        if (sum > target || index == ip.size()) return;

        // pick
        op.push_back(ip[index]);
        sum += ip[index];
        f(ip, target, op, ans, sum, index + 1);
        op.pop_back();
        sum -= ip[index];

        while(index<ip.size()-1&&ip[index]==ip[index+1]){
            index++;
        }

        // not pick
        f(ip, target, op, ans, sum, index + 1);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> op;
        sort(candidates.begin(), candidates.end());

        f(candidates, target, op, ans, 0, 0);
        return ans;
    }
};
