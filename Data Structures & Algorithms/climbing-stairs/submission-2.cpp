class Solution {
   public:
    int climbStairs(int n) {
        int prev2 = 0;
        int cur = 0;

        int prev = 1;  // base case

        for (int i = 1; i <= n; i++) {
            int one = 0, two = 0;

            one = prev;

            if (i >= 2) {
                two = prev2;
            }
            cur = one + two;
            prev2 = prev;
            prev = cur;
        }

        return prev;
    }
};
