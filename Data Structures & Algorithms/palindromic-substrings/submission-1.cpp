class Solution {
   public:
    int f(int l, int r, string& s) {
        int ans = 0;
        while (l >= 0 && r < s.size() && s[l] == s[r]) {
            ans++;
            l--;
            r++;
        }

        return ans;
    }
    int countSubstrings(string s) {
        int n = s.size();
        int count = 0;
        for (int i = 0; i < n; i++) {
            count += f(i, i, s);
            count += f(i, i + 1, s);
        }
        return count;
    }
};
