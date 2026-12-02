class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int i=0,j=0,n=prices.size();
        int max_profit=0;
        while(i<n&&j<n){
            if(prices[i]<=prices[j]){
                int profit = prices[j]-prices[i];
                max_profit=max(max_profit,profit);
                j++;
            }
            else{
                i=j;
            }
        }
        return max_profit;
    }
};
