class Solution {
public:
    bool isPalindrome(string s) {
        string str; 
        for(char c : s) str = isalnum(c) ? str + c : str; 
        for(int i = 0; i <= str.size(); i++) {
            if(tolower(str[i]) != tolower(str[str.size()-i-1])) return false;
        }
        return true; 
    }
};
