class Solution {
public:
    int lengthOfLongestSubstring(string s) {
     /*use a set to keep track of the unique characters seen

     have 2 pointers one pointer iterates forward as long as the current 
     character does not exist within the set
     calculate the size of the window at each step and add the current 
     character to the set
     
     if the current character does exist within the set then iterate the back 
     pointer and remove its character from the set 
     */   

     int i = 0, j = 0, size = 0; 
     unordered_set<char> mySet;
     while(j < s.size()) {
        if(mySet.find(s[j]) == mySet.end()) {
            mySet.insert(s[j]); j++;
        }
        else {
            mySet.erase(s[i]); i++; 
        }
        size = max(size, j - i); 
     }
     return size; 
    }
};
