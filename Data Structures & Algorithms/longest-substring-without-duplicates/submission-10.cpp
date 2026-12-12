class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> mySet; 
        int l = 0, count = 0; 
        for(int r = 0; r < s.size(); r++) { 
            while(mySet.find(s[r]) != mySet.end()) {
                mySet.erase(s[l]); 
                l++; 
            }
            mySet.insert(s[r]);
            count = max(count, r - l + 1); 
        }
        return count; 
    }
};
