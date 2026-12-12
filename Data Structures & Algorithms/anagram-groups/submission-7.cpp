class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
    	unordered_map<string,vector<string>> buckets; 
		
		for(string str : strs) {
			vector<int> key(26,0); 
			for(char c : str) key[c - 'a']++; 
			string key_str(key.begin(), key.end()); 
			buckets[key_str].push_back(str); 
		}

		vector<vector<string>> res; 
		for(auto bucket : buckets) {
			vector<string> x; 
			for(string str : bucket.second) x.push_back(str); 
			res.push_back(x); 
		}
		return res; 
    }
};
