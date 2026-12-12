class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<char,int> map; 
        vector<unordered_map<char,int>> str; 
        vector<string> current; 
        vector<vector<string>>grouped;
        set<string> seen; 
        for(int i = 0; i < strs.size(); i++) {
            for(char c : strs[i]) map[c]++; 
            str.push_back(map); 
            map.clear(); 
        }
        for(int i = 0; i <= str.size() - 1; i++) {
            if(seen.find(strs[i]) == seen.end()) {
                current.push_back(strs[i]); 
                seen.insert(strs[i]); 
            } else continue; 
            for(int j = i + 1; j < str.size(); j++) {
                if(str[i] == str[j]) {
                current.push_back(strs[j]); 
                seen.insert(strs[j]);
            }
            }
        grouped.push_back(current);
        current.clear(); 
        }
        return grouped; 
    }
};
