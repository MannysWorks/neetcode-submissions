class Solution {
public:
    bool isPalindrome(string s) {
    int n = s.size(), r = n - 1; 
    //Moving based on condition of alphanumeric else skip?
    for(int i = 0; i < n; i++) {
        if(!isalnum(s[i])) continue; 
        while(!isalnum(s[r])) r--; 
        if(tolower(s[i]) != tolower(s[r])) return false; 
        r--; 
    }   
    return true; 
    }
};
