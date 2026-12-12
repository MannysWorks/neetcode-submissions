class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char,int> myMap; 

        int mostCommn = 1; 
        int count = 0, l = 0, r = 0; 

        while(r < s.size()) {
            myMap[s[r]]++; 

            mostCommn = max(mostCommn, myMap[s[r]]);  
            
            while(r - l + 1 - mostCommn > k) {
                myMap[s[l]]--; 
                l++; 
            }
            r++; 
            count = max(count, r - l); 
        }  
        return count; 
    }
};
