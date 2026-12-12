class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int> sMap, tMap; 
        for(char c : t) tMap[c]++; 

        int have = 0, 
        need = tMap.size(), 
        windowLen = INT_MAX, 
        l = 0;  
        pair<int,int> res = {-1,-1}; 
        for(int r = 0; r < s.size(); r++) {
          sMap[s[r]]++; 

          if(tMap.find(s[r]) != tMap.end() && 
          sMap[s[r]] == tMap[s[r]]) {

            have++; 
          }
          
          while(have == need) {
            if((r - l + 1) < windowLen) {
              windowLen = r - l + 1; 
              res = {l, r}; 
            }

            sMap[s[l]]--; 

            if(tMap.find(s[l]) != tMap.end() && 
            sMap[s[l]] < tMap[s[l]]) {
              have--; 
            }
            l++;  
          }
        }
      return windowLen == INT_MAX ? "" : s.substr(res.first, windowLen);
    }
};
