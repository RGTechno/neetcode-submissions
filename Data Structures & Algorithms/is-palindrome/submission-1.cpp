class Solution {
   public:
    bool isPalindrome(string s) {
        int r = s.size() - 1, l = 0;

        while (l < r) {
            if (!isalnum(s[l])) {
                l++;
                continue;
            }
            if (!isalnum(s[r])){
                r--;
                continue;
            }

            if (tolower(s[l]) != tolower(s[r])) return false;
            l++;
            r--;
        }
        return true;
    }
};
