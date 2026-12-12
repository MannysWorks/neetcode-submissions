class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
      unordered_set<int> set; int count = 0; 
      for(int x : nums) set.insert(x); 
    
      for(int x : set) {

        int curr_count = 1; int start = x - 1; 

        if(set.count(start)) {
            while(set.count(x++)) ++curr_count; 
        } 

        count = curr_count > count ? curr_count : count; 
      }

      return count; 
    }
};
