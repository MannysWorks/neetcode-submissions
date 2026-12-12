class Solution {
public:
    string minWindow(string s, string t) {
    unordered_map<char, int> countT, window; 
    
    /* store the values of T in a map
    so we can perform O(1) search
    */
    for(char c : t) countT[c]++; 

    /* We'll use a hashmap to check for valid windows
    that is windows that have the minimum number of needed 
    characters from T, 
    */
    int have = 0, need = countT.size();  
    int resLen = INT_MAX; 
    int l = 0; 
    pair<int, int> res = {-1, -1}; 

    for(int r = 0; r < s.size(); r++) {
        char c = s[r]; 
        window[c]++; 

        if(countT.count(c) && window[c] == countT[c]) have++;

        while(have == need) {
            if(r - l + 1 < resLen) {
                resLen = r - l + 1; 
                res = {l, r}; 
            }

            window[s[l]]--; 

            if(countT.count(s[l]) && window[s[l]] < countT[s[l]]) have--; 
            l++; 
        }
    }
    return resLen == INT_MAX ? "" : s.substr(res.first, resLen);    
    }
};
