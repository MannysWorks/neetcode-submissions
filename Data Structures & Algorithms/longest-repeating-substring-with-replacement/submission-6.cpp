class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> count; 
        int l = 0, res = 0; char mostCommonChar = s[0]; 

        for(int r = 0; r < s.size(); r++) {
            count[s[r]]++; 
            
            if(count[mostCommonChar] <= count[s[r]]) mostCommonChar = s[r]; 

            while((r - l + 1) - count[mostCommonChar] > k) {
                count[s[l++]]--; 
                if(count[mostCommonChar] <= count[s[r]]) mostCommonChar = s[r]; 
            }
            res = max((r - l + 1), res); 
        }
        return res; 
    }
};
