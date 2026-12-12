class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
       unordered_set<int> mySet; 
       int finalCount = 0; 
       for(int x : nums) mySet.insert(x); 

       for(int x : nums) {
            int count = 1; int y = x; 
            while(mySet.find(y+1) != mySet.end()) {
                count++; 
                y = y+1; 
            }
            finalCount = max(count, finalCount); 
       } 
       return finalCount; 
    }
};
