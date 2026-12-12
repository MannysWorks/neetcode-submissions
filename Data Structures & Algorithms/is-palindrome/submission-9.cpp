class Solution {
public:
    bool isPalindrome(string s) {
        string str; 
        for(char c : s) {
            if(isalnum(c)) str += tolower(c); 
        }
        
        int j = str.size(); 
        for(char c : str) {
            if(c != str[--j]) return false; 
        }
        return true; 
    }
};
