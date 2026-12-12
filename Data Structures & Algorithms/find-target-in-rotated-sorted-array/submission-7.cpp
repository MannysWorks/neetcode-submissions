class Solution {
public:
    int search(vector<int>& nums, int target) {
       int l = 0, r = nums.size() - 1; 

       //Identify pivot
       while(l < r) {
        int m = (l + r) / 2; 
        //If mid greater than right then pivot on right half
        if(nums[m] > nums[r]) l = m + 1; 
        else r = m;
       } 

       int pivot = l;
       
       int res = binarySearch(pivot, nums.size() - 1, target, nums); 
       if(res != -1) {
        return res;
       }
       
       return binarySearch(0, pivot - 1, target, nums); 
    }


        int binarySearch(int start, int end, int target, vector<int>& nums) {
        while(start <= end) {
            int mid = (start + end) / 2; 
            if(nums[mid] == target) return mid; 
            else if(nums[mid] > target) end = mid - 1; 
            else start = mid + 1; 
        }
        return -1; 
       }        
};
