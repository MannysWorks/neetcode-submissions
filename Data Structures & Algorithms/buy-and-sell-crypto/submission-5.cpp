class Solution {
public:
    int maxProfit(vector<int>& prices) {
     int j = 0, size = 0, i = 0; 

     while(j < prices.size()) {

        if(prices[j] < prices[i]) 
            while(prices[j] < prices[i]) i++; 
        
        j++;

        if(j < prices.size())
            size = max(size, prices[j] - prices[i]); 
     }
     return size; 
    }
};
