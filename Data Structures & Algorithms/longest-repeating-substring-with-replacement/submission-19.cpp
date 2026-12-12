class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> count; 
        int l = 0, res = 0, mostFreq = INT_MIN;
        for(int r = 0; r < s.size(); r++) {
            count[s[r]]++; 
            mostFreq = max (mostFreq, count[s[r]]); 

            while((r - l + 1) - mostFreq > k) {
                count[s[l]]--; 
                l++; 
            }

            res = max (res, (r - l + 1)); 
        }
        return res; 
    }
};
