class Solution {
public:
    int characterReplacement(string s, int k) {
       unordered_map<char, int> myMap; 
       int l = 0, maxF = 1, res = 1;  
       for(int r = 0; r < s.size(); r++) {
            myMap[s[r]]++; 
            maxF = max(maxF, myMap[s[r]]); 

            while((r - l + 1) - maxF > k) {
                myMap[s[l]]--; 
                l++; 
            }
            res = max(res, (r - l + 1)); 
       } 
       return res; 
    }
};
