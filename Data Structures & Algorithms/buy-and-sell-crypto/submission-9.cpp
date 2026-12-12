class Solution {
public:
    int maxProfit(vector<int>& prices) {
       int l = 0, profit = 0; 
       for(int r = 0; r < prices.size(); r++) {
        while(prices[r] < prices[l]) l++; 
        profit = max(profit, prices[r] - prices[l]);
       } 
       return profit; 
    }
};
