class Solution {
   public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int> res(n, 0);

        stack<pair<int, int>> st;

        for (int i = 0; i < n; i++) {
            int c = temperatures[i];
            if (st.empty()) {
                st.push({c, i});
            } else {
                if (c > st.top().first) {
                    while (!st.empty() && st.top().first < c) {
                        pair<int, int> temp = st.top();
                        res[temp.second] = (i - temp.second);
                        st.pop();
                    }
                }
                st.push({c, i});
            }
        }
        return res;
    }
};
