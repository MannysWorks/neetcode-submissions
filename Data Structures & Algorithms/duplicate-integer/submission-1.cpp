class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int,int> map; 
        for(auto x : nums) {
            if(map.find(x) == map.end()) map.insert({x,1}); 
            else map[x]++;  
        }
        for(int i = 0; i < nums.size(); i++) {
            if(map[nums[i]] > 1) return true; 
        }
        return false; 
    }
};
