class Solution {
public:
    vector<vector<int>> res;
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> cur = {}; 
        dfs(cur, nums, target, 0); 
        return res; 
    }

    void dfs(vector<int> cur, vector<int>& nums, int target, int i) {
        if(target < 0 || i >= nums.size()) return;

        if(target == 0) {
            res.push_back(cur); 
            return; 
        }

        cur.push_back(nums[i]);
        dfs(cur, nums, target - nums[i], i); 
        cur.pop_back(); 
        dfs(cur, nums, target, i + 1); 
    }
};
