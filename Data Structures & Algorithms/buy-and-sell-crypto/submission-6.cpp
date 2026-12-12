class Solution {
public:
    int maxProfit(vector<int>& prices) {
      int count = 0, l = 0; 
      for(int r = 0; r < prices.size(); r++) {

        while(prices[r] < prices[l]) l++; 

        count = max(count, prices[r] - prices[l]);
      }  
      return count; 
    }
};
