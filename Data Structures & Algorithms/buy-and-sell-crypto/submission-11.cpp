class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0, l = 0, r = l + 1; 
        while(r < prices.size()) {
            while(r < prices.size() && prices[r] < prices[l]) { 
                l++; r = l + 1;  
            }
            if(r < prices.size()) {
            profit = max(profit, prices[r] - prices[l]); 
            }
            r++; 
        }
        return profit; 
    }
};
