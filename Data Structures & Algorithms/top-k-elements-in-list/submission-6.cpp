class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> map; 
		for(int x : nums) map[x]++; 

		int n = nums.size();
		vector<vector<int>> buckets((n+1)); 

		for(auto x : map) buckets[x.second].push_back(x.first); 

		int m = buckets.size(); 
		vector<int> res; 
		for(int i = m - 1; i >= 0; i--) {
			for(int x : buckets[i]) {
				if(res.size() != k) res.push_back(x);
			}
		}

		return res; 
    }
};
