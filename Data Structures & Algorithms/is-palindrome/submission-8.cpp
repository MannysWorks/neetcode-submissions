class Solution {
public:
    bool isPalindrome(string s) {
    int n = s.size(), l = n - 1; 
    for(int r = 0; r < n; r++) {
        if(!isalnum(s[r])) continue; 
        while(!isalnum(s[l])) l--; 
        if(tolower(s[r]) != tolower(s[l])) return false; 
        l--; 
    }   
    return true; 
    }
};
