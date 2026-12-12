class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char,int> myMap; 
        int mostFreq = 0, len = 1, l = 0; 

        for(int r = 0; r < s.size(); r++) {
            myMap[s[r]]++; 
            mostFreq = max(mostFreq, myMap[s[r]]); 
            while((r - l + 1) - mostFreq > k) {
               myMap[s[l]]--; 
               l++;  
            }
            len = max(len, r - l + 1); 
        }
        return len; 
    }
};
