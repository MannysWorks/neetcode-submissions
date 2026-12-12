class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> window, mapT; 
        
        for(char c : t) mapT[c]++; 

        int have = 0, 
            need = mapT.size(), 
            l = 0, 
            windowLen = INT_MAX; 

        pair<int,int> res = {-1,-1}; 

        for(int r = 0; r < s.size(); r++){
            window[s[r]]++; 
            if(mapT.count(s[r]) && window[s[r]] == mapT[s[r]]) have++; 

            while(have == need) {
                if((r - l + 1) < windowLen) {
                    windowLen = r - l + 1; 
                    res = {l,r}; 
                }      
                window[s[l]]--;

                if(window[s[l]] < mapT[s[l]]) have--; 

                l++; 
            }
        }
        return windowLen == INT_MAX ? "" : s.substr(res.first, windowLen); 
    }
};
