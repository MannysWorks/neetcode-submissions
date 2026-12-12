class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
    unordered_set<int> mySet; 
    int r = 0, l = 0; 
    while(r < nums.size()) {
        if(mySet.find(nums[r]) == mySet.end()) {
            mySet.insert(nums[r]); 
            r++; 
        }
        else {
            mySet.erase(nums[l]); 
            if(abs(r - l) <= k) return true; 
            l++; 
        }
    }  
    return false;   
    }
};