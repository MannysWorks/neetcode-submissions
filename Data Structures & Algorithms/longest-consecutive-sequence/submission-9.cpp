class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
       unordered_set<int> mySet; 
       int finalCount = 0; 
       for(int x : nums) mySet.insert(x); 

       for(int x : mySet) {
            if(mySet.find(x - 1) != mySet.end()) continue; 

            int count = 1;
            int y = x;   
            while(mySet.find(++y) != mySet.end()) count++; 
            finalCount = max(count, finalCount); 
       } 
       return finalCount; 
    }
};
