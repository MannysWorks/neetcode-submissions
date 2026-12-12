class Solution {
public:
    string minWindow(string s, string t) {
    unordered_map<char,int> window, mapT; 

    for(char c : t) mapT[c]++; 

    int l = 0; 
    int minWindowLen = INT_MAX; 
    pair<int,int> res = {-1,-1}; 

    int have = 0, need = mapT.size(); 

    for(int r = 0; r < s.size(); r++) {
        char c = s[r]; 
        window[c]++; 

        if(window[c] == mapT[c]) have++;

        while(have == need) {
            window[s[l]]--; 
            int currWindowLen = r - l + 1; 

            if(currWindowLen < minWindowLen) {
                minWindowLen = currWindowLen;
                res = {l, r};  
            }

            if(mapT.count(s[l]) && window[s[l]] < mapT[s[l]]) have--; 
            l++; 
        } 
    }  
    return minWindowLen == INT_MAX ? "" : s.substr(res.first, minWindowLen); 
  
    }
};
