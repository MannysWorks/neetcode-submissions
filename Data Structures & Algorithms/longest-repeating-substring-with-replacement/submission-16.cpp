class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char,int> myMap; 
        int l = 0, count = 0, mostFreq = 1; 
        for(int r = 0; r < s.size(); r++) {
            myMap[s[r]]++; 
            mostFreq = max(mostFreq, myMap[s[r]]); 

            while((r - l + 1) - mostFreq > k) {
                myMap[s[l]]--; 
                l++; 
            }
            count = max(count, r - l + 1); 
        }    
        return count;
    }
};
