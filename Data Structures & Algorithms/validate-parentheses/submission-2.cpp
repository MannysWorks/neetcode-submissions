class Solution {
public:
    bool isValid(string s) {
      unordered_set<char> openBrackets = {'{','[','('}; 
      stack<char> myStack; 
      unordered_map<char,char> map = 
      {
        {'{','}'}, 
        {'(',')'},
        {'[',']'}
      }; 

      for(char c : s) {
        if(openBrackets.count(c)){myStack.push(c); continue;}
        if(!myStack.empty() && map[myStack.top()] == c) myStack.pop();
          else return false;    
      }; 
  
      return myStack.empty(); 
    }
};
