class Solution {
   public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();

        vector<pair<int, int>> vp(n);
        for (int i = 0; i < n; i++) {
            vp[i] = {position[i], i};
        }

        sort(vp.begin(), vp.end());

        stack<double> st;

        int fleet = n;

        for (int i = n - 1; i >= 0; i--) {
            double time = double(target - vp[i].first) / speed[vp[i].second];
            if (st.empty()) {
                st.push(time);
            } else {
                if (time > st.top()) st.push(time);
            }
        }
        return st.size();
    }
};
