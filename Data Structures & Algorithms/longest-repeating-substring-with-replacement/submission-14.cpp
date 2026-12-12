class Solution {
public:
    int characterReplacement(string s, int k) {
       int count = 1, l = 0, maxFreq = 1; 
       unordered_map<char,int> myMap; 
       for(int r = 0; r < s.size(); r++) {
        myMap[s[r]]++; 
        maxFreq = max(maxFreq, myMap[s[r]]); 
        while(r - l + 1 - maxFreq > k) {
            myMap[s[l]]--; 
            l++; 
        }
        count = max(count, r - l + 1); 
       } 
       return count; 
    }
};
