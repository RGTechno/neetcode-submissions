class Solution {
   public:
    string longestPalindrome(string s) {
        int n = s.size();
        int maxi = 0;
        string res = "";

        for (int i = 0; i < n; i++) {
            int mx = 0;
            int l = i, r = i;
            while (l >= 0 && r < n && s[l] == s[r]) {
                mx = max(mx, (r - l + 1));
                if (mx > maxi) {
                    res = s.substr(l, (r - l + 1));
                    maxi = mx;
                }
                l--;
                r++;
            }

            l = i, r = i + 1, mx = 0;
            while (l >= 0 && r < n && s[l] == s[r]) {
                mx = max(mx, (r - l + 1));
                if (mx > maxi) {
                    res = s.substr(l, (r - l + 1));
                    maxi = mx;
                }
                l--;
                r++;
            }
        }

        return res;
    }
};
