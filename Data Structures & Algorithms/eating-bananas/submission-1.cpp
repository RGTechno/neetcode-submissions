class Solution {
   public:
    int time(vector<int>& piles, int rate) {
        int hours = 0;
        for (int i = 0; i < piles.size(); i++) {
            hours += ceil(double(piles[i]) / rate);
        }
        return hours;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1, r = INT_MAX;
        int ans = INT_MAX;
        while (l <= r) {
            int mid = l + (r - l) / 2;
            int hours = time(piles, mid);
            if (hours <= h) {
                r = mid - 1;
                ans = min(ans, mid);
            } else {
                l = mid + 1;
            }
        }
        return ans;
    }
};
