class Solution {
public:
    int lengthOfLongestSubstring(string s) {
      if(s.size() == 0) return 0; 
      int l = 0, len = 0, r = 0;  
      unordered_set<char> mySet; 

      while(r < s.size()) {
        if(mySet.find(s[r]) == mySet.end()) {
          mySet.insert(s[r]); 
          r++;
        }
        else {
          mySet.erase(s[l]); 
          l++; 
        }
        len = max(len, r - l);  
      }
      return len; 
    }
};
