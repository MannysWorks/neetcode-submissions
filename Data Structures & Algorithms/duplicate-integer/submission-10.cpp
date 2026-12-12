class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
      unordered_map<int,int> map; 
      for(int x : nums) {
        map[x]++; 
        if (map[x] >= 2) return true; 
      } 
      return false;  
    }
};