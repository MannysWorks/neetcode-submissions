class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
		unordered_set<int> k; 
		for(int x : nums) k.insert(x); 
		if(k.size() != nums.size()) return true; 
		return false; 
    }
};