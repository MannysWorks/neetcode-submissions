class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int> mapT, window; 
        for(char c : t) mapT[c]++; 

        int l = 0, have = 0, need = mapT.size(); 
        int currWindowSize = INT_MAX; 
        pair<int,int> res; 
        for(int r = 0; r < s.size(); r++) {
            char c = s[r]; 
            window[c]++; 

            if(mapT.count(c) && window[c] == mapT[c]) have++; 

            while(have == need) {
                window[s[l]]--; 
                if(r - l + 1 < currWindowSize) {
                    currWindowSize = r - l + 1; 
                    res = {l,r}; 
                }
                if(window[s[l]] < mapT[s[l]]) have--; 
                l++; 
            }
        }
        return currWindowSize == INT_MAX ? "" : s.substr(res.first, currWindowSize); 
    }
};
