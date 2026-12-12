class Solution {
public:
    bool isPalindrome(string s) {
    string str; 
    for(const char& c : s) if(isalnum(c)) str+=tolower(c); 

    int n = str.size()-1; 
    for(int i = 0; i <= n; i++) {
        if(str[i] != str[n-i]) return false; 
    } 
    return true; 
    }
};
