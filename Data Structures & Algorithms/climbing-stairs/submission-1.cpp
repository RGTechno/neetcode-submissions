class Solution {
   public:
    int climbStairs(int n) {
        vector<int> dp(n + 1, 0);

        dp[0] = 1;  // base case

        for (int i = 1; i <= n; i++) {
            int one = 0, two = 0;

            one = dp[i - 1];

            if (i >= 2) {
                two = dp[i - 2];
            }
            dp[i] = one + two;
        }

        return dp[n];
    }
};
