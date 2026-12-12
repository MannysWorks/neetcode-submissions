class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
    vector<int> pre = {1}, post = {1}, res; 
    for(int i = 0; i < nums.size(); i++) {
        pre.push_back(nums[i] * pre[i]); 
    }
    int k = 0; 
    for(int i = nums.size() - 1; i >= 0; i--) {
        post.push_back(nums[i] * post[k++]); 
    }
    for(int i = 0; i < nums.size(); i++) res.push_back(pre[i]*post[(nums.size()-1)- i]); 
    return res; 
    }
};
