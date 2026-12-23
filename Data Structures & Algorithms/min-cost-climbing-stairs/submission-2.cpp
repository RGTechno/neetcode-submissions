class Solution {
   public:
    int f(int ind, vector<int>& cost) {
        int n = cost.size();
      
        int prev2=0,prev=0,cur=0;

        for (int i = n-1; i>=ind; i--) {
            int one = 1e9, two = 1e9;
            one = cost[i] + prev;
            if (i + 2 <= n) {
                two = cost[i] + prev2;
            }
            cur = min(one, two);
            prev2=prev;
            prev=cur;
        }

        return prev;
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> dp(n + 1, 0);

        return min(f(0, cost), f(1, cost));
    }
};
