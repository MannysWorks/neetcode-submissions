class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> set; int n = nums.size(); 
        //we use a set so we have only unique nums
        for(const int& x : nums) set.insert(x); 
        
        int count = 0;
        //counting the sequence for each element in nums
        for(int num : nums) {
            int curr_count = 0; 
            if(set.find(num - 1) == set.end()) {
                while(set.find(num + curr_count) != set.end()) curr_count++; 
            }
            count = max(curr_count, count);
        }
        return count; 
    }
};
