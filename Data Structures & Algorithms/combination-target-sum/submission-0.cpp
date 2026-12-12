class Solution {
public:
    vector<vector<int>> res; 

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
       vector<int> cur = {}; int i = 0; 
       dfs(nums, cur, target, i);  
       return res; 
    }

    void dfs(vector<int>& nums, vector<int>& cur, int target, int i) {
        if(target == 0) {
            res.push_back(cur); 
            return; 
        }

        if(target < 0 || i >= nums.size()) return; 

        cur.push_back(nums[i]); 
        dfs(nums, cur, target - nums[i], i); 
        cur.pop_back(); 
        dfs(nums, cur, target, i + 1); 
    }
};
