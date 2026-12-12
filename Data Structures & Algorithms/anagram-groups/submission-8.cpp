class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
		vector<vector<string>> res; 
		unordered_map<string, vector<string>> map; 

		for(string word : strs) {
				vector<char> key(26); 

			// Create key for current word
			for(char c : word) key[c - 'a']++; 
				
				//convert to string 
				string strs_key(key.begin(), key.end()); 

				map[strs_key].push_back(word); 
		}
		for(const auto& val : map) res.push_back(val.second); 
		
		return res; 
    }
};
