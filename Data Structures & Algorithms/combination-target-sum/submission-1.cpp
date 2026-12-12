class Solution {
public:
    vector<vector<int>> res; 
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> cur;
        dfs(nums,0,cur,target); 
        return res;  
    }

    void dfs(vector<int>& nums, int i, vector<int>& cur, int target) {
        if(target == 0) {res.push_back(cur); return;}

        if(target < 0 || i >= nums.size()) return; 

        cur.push_back(nums[i]); 
        dfs(nums, i, cur, target - nums[i]); 
        cur.pop_back(); 
        dfs(nums, i + 1, cur, target); 
    }
};
