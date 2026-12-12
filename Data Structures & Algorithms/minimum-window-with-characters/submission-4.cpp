class Solution {
public:
    string minWindow(string s, string t) {
      unordered_map<char, int> mapT, window; 
      for(char c : t) mapT[c]++; 

      int l = 0, 
          minWindowLen = INT_MAX,
          have = 0,
          need = mapT.size(); 
      pair<int,int> indx; 

      for(int r = 0; r < s.size(); r++) {
        window[s[r]]++; 

        if(mapT.find(s[r]) != mapT.end() && window[s[r]] == mapT[s[r]]) {
            have++; 
        }
        
        while(have == need) {
            window[s[l]]--; 
            if(r - l + 1 < minWindowLen) {
                minWindowLen = r - l + 1; 
                indx = {l,r}; 
            }
            if(window[s[l]] < mapT[s[l]]) {
                have--; 
            }
            l++;
        }
      }  
    return minWindowLen == INT_MAX ? "" : s.substr(indx.first, minWindowLen); 
    }
};
