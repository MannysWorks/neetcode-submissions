class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
	vector<int> pre = {1}, post = {1}, res;  
	int n = nums.size(); 
	for(int i = 1; i <= n; i++){
		pre.push_back(nums[i-1] * pre[i-1]); 
		post.push_back(post[i-1] * nums[n-i]); 
	}	
	for(int i = 0; i < n; i++){
		res.push_back(pre[i] * post[n-i-1]); 	
	}
	return res; 
    }
};
