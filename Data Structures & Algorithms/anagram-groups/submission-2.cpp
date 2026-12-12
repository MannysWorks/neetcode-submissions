class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
    vector<string> current;
    vector<vector<string>> grouped; 
    set<string> seen; 
    unordered_map<char,int> map; 
    unordered_map<char,int> map2; 

    for(int i = 0; i <= strs.size() - 1; i++) {
        // if string not seen add 
        if(seen.find(strs[i]) == seen.end())  {
            current.push_back(strs[i]); 
            seen.insert(strs[i]); 
        } else continue; 
        //count values in string
        for(char c : strs[i]) map[c]++;  

        for(int j = i+1; j < strs.size(); j++) {
            //count values in string
            for(char c : strs[j]) map2[c]++;
            //if match then add bc anagram
            if(map == map2) {
                current.push_back(strs[j]);
                seen.insert(strs[j]); 
            }
            map2.clear(); 
        }
        map.clear(); 
        grouped.push_back(current); 
        current.clear();
    }
    return grouped;
    }
};
