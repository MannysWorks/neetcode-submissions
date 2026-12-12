class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0, l = 0; 
        while(l + 1 < prices.size() && prices[l] > prices[l + 1]) l++; 
        int r = l + 1; 
        while(r < prices.size()){
            if(prices[r] < prices[l]) {
                l = r++; continue; 
            }
            profit = max((prices[r++] - prices[l]), profit); 
        } 
        return profit; 
    }
};
