class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> set; int n = nums.size(); 
        //we use a set so we have only unique nums
        for(const int& x : nums) set.insert(x); 
        
        int final_count = 0;
        //counting the sequence for each element in nums
        for(int i = 0; i < n; i++) {
            int curr_count = 0;
            int x = nums[i];  
            while(set.find(x++) != set.end()) curr_count += 1;
            final_count = max(final_count, curr_count); 
        }
        return final_count; 
    }
};
