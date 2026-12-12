class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
       vector<int> res; 
	   unordered_map<int,int> nums_map; 
	   for(int i = 0; i < nums.size(); i++) nums_map[nums[i]] = i; 

	   for(int i = 0; i < nums.size(); i++) {
		if(nums_map.find(target-nums[i]) != nums_map.end() && 
			i != nums_map[target-nums[i]]) {
			res.push_back(i); 
			res.push_back(nums_map[target-nums[i]]); 
			return res; 
		}
	   }
	   return res; 
    }
};
