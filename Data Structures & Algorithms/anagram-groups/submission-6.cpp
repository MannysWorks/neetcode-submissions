class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
    unordered_map<string, vector<string>> map;
    vector<vector<string>> res;  
    
    for(string word : strs) {
        vector<int> word_key(26,0); 
        string word_key_string; 
        //Create word key for check
        for(char c : word) word_key[c - 'a'] += 1;
        for(int x : word_key) word_key_string += x; 
        map[word_key_string].push_back(word);
    }
    for(auto word : map) res.push_back(word.second); 
    return res; 
    }
};
