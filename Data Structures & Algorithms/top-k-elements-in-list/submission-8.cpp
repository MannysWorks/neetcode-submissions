class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<vector<int>> bucket(nums.size() + 1); 
		unordered_map<int,int> myMap; 
		vector<int> res; 
		for(int x : nums) myMap[x]++; 
		for(auto x : myMap) bucket[x.second].push_back(x.first); 

		for(int i = bucket.size() - 1; i > 0; i--) {
			if(res.size() == k) return res; 
			for(int x : bucket[i]) {
				res.push_back(x); 
			}
		}
		return res; 
    }
};
