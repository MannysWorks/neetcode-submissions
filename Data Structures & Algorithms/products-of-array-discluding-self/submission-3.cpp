class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> pre_fix = {1}, post_fix = {1}; 
        vector<int> res; 
        for(int i = 0; i < nums.size() - 1; i++) {
            pre_fix.push_back(nums[i] * pre_fix[i]); 
        }

        int j = 0; 
        for(int i = nums.size() - 1; i > 0; i--) {
            post_fix.push_back(nums[i] * post_fix[j++]); 
        }
        
        int k = nums.size(); 
        for(int i = 0; i < nums.size(); i++) {
            res.push_back(pre_fix[i] * post_fix[--k]);
        }
        
        return res; 
    }
};
