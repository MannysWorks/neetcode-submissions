class Solution {
public:
    int lengthOfLongestSubstring(string s) {
     unordered_set<char> mySet;
     int l = 0; int count = 0; int r = 0; 

     while(r < s.size()) {
        if(mySet.find(s[r]) == mySet.end()) {
            mySet.insert(s[r]); 
            r++; 
        }
        else {
            mySet.erase(s[l]); 
            l++; 
        }
        count = max(count, r - l);
     }   
     return count; 
    }
};
