class Solution {
   public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        if(n==0) return 0;
        int i = 0;
        int j = 0;
        unordered_set<char> seen;
        int max_length = 1;
        while (i < n && j < n) {
            if(seen.find(s[j])==seen.end()){
                // not found
                seen.insert(s[j]);
                max_length=max(max_length,(j-i+1));
                j++;
            }else{
                // found
                seen.erase(s[i]);
                i++;
            }
        }
        return max_length;
    }
};
