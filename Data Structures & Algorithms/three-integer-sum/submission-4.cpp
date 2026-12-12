class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
    int n = nums.size(); 
    vector<vector<int>> group;
    sort(nums.begin(), nums.end());
    for(int i = 0; i <= n - 3; i++) {
        if(nums[i] > 0) break; 
        if(nums[i] == nums[i-1] && i > 0) continue; 
        int l = i + 1; int r = n - 1;  
        while(l < r) {
            int sum = nums[i] + nums[l] + nums[r]; 
            if(sum < 0) l++; 
            else if (sum > 0) r--;
            else {
            group.push_back({nums[i],nums[l],nums[r]}); 
            l++; 
            r--; 
            while(l < r && nums[l-1] == nums[l]) l++;
            }    
        }
    }
    return group; 
    }
};
