class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0) return 0;
        priority_queue<int, vector<int>, greater<int>> q;

        unordered_set<int> st;
        for (auto i : nums) st.insert(i);

        for (auto i : st) q.push(i);

        int max_length = 0;
        int ele;
        ele = q.top();
        q.pop();
        int length = 1;
        while (!q.empty()) {
            if (ele + 1 == q.top()) {
                length++;
                ele = q.top();
                q.pop();
                max_length = max(max_length, length);
            } else {
                length = 1;
                ele=q.top();
                q.pop();
            }
        }

        return max(max_length, length);;
    }
};
