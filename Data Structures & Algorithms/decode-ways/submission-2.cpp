class Solution {
   public:
    int numDecodings(string s) {
        int n = s.size();
        unordered_set<string> st;

        for (int i = 1; i <= 26; i++) {
            st.insert(to_string(i));
        }
        int prev = 1, prev2 = 0, cur = 0;
        for (int i = 1; i <= n; i++) {
            int alone = 0;
            if (st.find(s.substr(i - 1, 1)) != st.end()) {
                alone = prev;
            }
            int group = 0;
            if (i >= 2 && st.find(s.substr(i - 2, 2)) != st.end()) {
                group = prev2;
            }

            cur = alone + group;
            prev2 = prev;
            prev = cur;
        }
        return prev;
    }
};
