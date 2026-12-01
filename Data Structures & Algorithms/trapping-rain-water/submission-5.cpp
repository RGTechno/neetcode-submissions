class Solution {
   public:
    int trap(vector<int>& height) {
        int n = height.size();

        vector<int> p(n, 0), s(n, 0);

        for (int i = 1; i < n; i++) {
            p[i] = max(p[i - 1], height[i - 1]);
        }
        for (int i = n - 2; i >= 0; i--) {
            s[i] = max(s[i + 1], height[i + 1]);
        }
        int total = 0;
        for (int i = 0; i < n; i++) {
            int canStore = min(p[i], s[i]) - height[i];
            if (canStore > 0) {
                total += canStore;
            }
        }
        return total;
    }
};
