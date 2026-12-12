class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> map; 
        //For each string in the vector
        for(const auto& s : strs) {
            //intialize a frequency vector with 26 zeros
            //each zero representing the place of an alphabelt
            vector<int> count(26,0);

            //counting the frequency of each letter
            for(char c : s) {
                count[c - 'a']++;
            }
            //converting the filled frequency vector to a string 
            //This will be the key that represents that anagram
            string key;
            for(int i = 0; i < 26; i++) {
                key += ',' + to_string(count[i]); 
            }
            map[key].push_back(s);
        }
        //Extract the string of each key from the map and build 
        //a vector
        vector<vector<string>> result; 
        for(const auto& key : map) result.push_back(key.second); 
        return result; 
    }
};
