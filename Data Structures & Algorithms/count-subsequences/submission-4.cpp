class Solution {
   public:
    int numDistinct(string s, string t) {
        int n = s.size(), m = t.size();
        vector<int> prev(m + 1, 0);

        prev[0] = 1;

        for (int i = 1; i <= n; i++) {
            vector<int> cur(m + 1, 0);
            cur[0] = 1;
            for (int j = 1; j <= m; j++) {
                if (s[i - 1] == t[j - 1]) {
                    // match

                    // we can either pick this char or can choose and find this char at some other
                    // position
                    int pick = prev[j - 1];
                    int noPick = prev[j];

                    cur[j] = pick + noPick;
                } else
                    cur[j] = prev[j];
            }
            prev = cur;
        }
        return prev[m];
    }
};
