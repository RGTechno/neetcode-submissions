class Solution {
   public:
    bool checkInclusion(string s1, string s2) {
        int n1 = s1.size(), n2 = s2.size();
        if (n2 < n1) return false;
        unordered_map<char, int> mp, copy_mp;
        for (auto i : s1) {
            mp[i]++;
        }

        int l = 0;
        int r = l + n1 - 1;
        while (r < n2) {
            copy_mp = mp;
            int k = l;
            while (k <= r) {
                if (copy_mp.find(s2[k]) == copy_mp.end()) {
                    // not a valid permutation
                    l++;
                    r++;
                    break;
                } else {
                    copy_mp[s2[k]]--;
                    if (copy_mp[s2[k]] == 0) {
                        copy_mp.erase(s2[k]);
                    }

                    if ((k - l + 1) == n1 && copy_mp.size() == 0) return true;
                    k++;
                }
            }
        }
        return false;
    }
};
