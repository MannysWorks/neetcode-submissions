class Solution {
public:
    int lengthOfLongestSubstring(string s) {
    unordered_set<char> set; int count = 0, l = 0; 
    for(int r = 0; r < s.size(); r++) {
        while(set.find(s[r]) != set.end()) set.erase(s[l++]); 
        count = max(count, r - l + 1); 
        set.insert(s[r]); 
    }  
    return count; 
    }
};