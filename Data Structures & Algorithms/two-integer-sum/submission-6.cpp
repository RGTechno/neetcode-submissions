class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            int f=target-nums[i];
            if(mp.find(f)!=mp.end()){
                int j=mp[f];
                if(i<j) return {i,j};
                return {j,i};
            }
            mp[nums[i]]=i;
        }
        
    }
};
