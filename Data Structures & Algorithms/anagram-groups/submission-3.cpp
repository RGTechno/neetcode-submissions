class Solution {
   public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;
        for (auto i : strs) {
            // sort(i.begin(),i.end());  // nlogn -> n
            int freq[26] = {0};
            for (auto j : i) {
                freq[j - 'a']++;
            }

            string key = "";
            for (auto k : freq) {
                key.push_back(k + '0');  // k+'0' to convert int into to char
            }

            mp[key].push_back(i);
        }
        vector<vector<string>> res;
        for (auto i : mp) {
            res.push_back(i.second);
        }
        return res;
    }
};
