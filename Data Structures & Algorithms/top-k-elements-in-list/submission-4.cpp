class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
	unordered_map<int,int> map; 
	for(const int& x : nums)map[x]++; 
	vector<vector<int>> TopK(nums.size()+1); 
	for(auto x : map){
	TopK[x.second].push_back(x.first); 	
	}
	vector<int> res; 
	for(int i = nums.size(); i > 0; i--) {
		for(int x : TopK[i]) {
		   res.push_back(x); 
		   if(res.size() == k) return res; 
		}	
	}
	return res; 	
    }
};
