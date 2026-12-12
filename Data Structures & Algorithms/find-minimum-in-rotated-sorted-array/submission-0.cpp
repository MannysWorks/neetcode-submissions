class Solution {
public:
    int findMin(vector<int> &nums) {
    int l = 0, r = nums.size() - 1, min = nums[0]; 

    while(l < r) {
        int m = floor(r+l/2); 
        if(nums[m] >= nums[l]) {
            min = nums[l] < min ? nums[l] : min; 
            l = m + 1;   
        }
        else {
            min = nums[m] < min ? nums[m] : min; 
            r = m - 1; 
            // min = nums[r] < min ? nums[r] : min; 
        }
    }
    return min; 
    }
};
