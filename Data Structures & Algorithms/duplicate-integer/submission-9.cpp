class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
       unordered_map<int,int> myMap;
       for(int x : nums) myMap[x]++; 
       for(auto x : myMap) if(x.second > 1) return true; 
       return false; 
    }
}; 