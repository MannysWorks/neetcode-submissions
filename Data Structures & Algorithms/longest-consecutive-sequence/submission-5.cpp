class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int count = 0; unordered_set<int> set;
        for(int x : nums) set.insert(x); 
        
        for(int x : set) {
            int curr_count = 0; 
            while(set.find(x--) != set.end()) curr_count++;
            count = count < curr_count ? curr_count : count;  
        }

        return count; 
    }
};
