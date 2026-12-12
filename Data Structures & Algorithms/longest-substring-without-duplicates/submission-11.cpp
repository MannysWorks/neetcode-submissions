class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int r = 0, l = 0, len = 0; 
        unordered_set<char> seen; 
        while (r < s.size()) {
            while(seen.find(s[r]) != seen.end()) {
                seen.erase(s[l]); l++; 
            }
            seen.insert(s[r]); 
            len = max(len, r - l + 1); 
            r++; 
        }
        return len; 
    }
};
