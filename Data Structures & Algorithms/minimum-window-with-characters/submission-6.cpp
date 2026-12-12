class Solution {
public:
    string minWindow(string s, string t) {
      unordered_map<char,int> window, mapT; 

      for(char c : t) mapT[c]++; 

      int l = 0, 
      r = 0,
      minWindowLen = INT_MAX,
      have = 0,
      need = mapT.size();  

      pair<int,int> res = {-1,-1}; 

      for(int r = 0; r < s.size(); r++) {
        window[s[r]]++; 
        if(mapT.count(s[r]) && window[s[r]] == mapT[s[r]]) have++; 

        while(have == need) {
            if((r - l + 1) < minWindowLen) {
                minWindowLen = r - l + 1; 
                res = {l,r}; 
            }
            window[s[l]]--; 
            if(mapT.count(s[l]) && window[s[l]] < mapT[s[l]]) have--; 
            l++; 
        }
      }
      return minWindowLen == INT_MAX ? "" : s.substr(res.first, minWindowLen); 
    }
};
