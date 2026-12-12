class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int>map; int n = nums.size();

		for(int i = 0; i < n; i++) map[nums[i]] = i; 

		for(int i = 0; i < n; i++) {
			int diff = target-nums[i]; 
			if(map.find(diff) != map.end() && i != map[diff]) return {i,map[diff]};
		}

		return {}; 
    }
};
