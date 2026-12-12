class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int longest = 0; unordered_set<int> set(nums.begin(), nums.end());
        
        for(int x : set) {

            if(!set.count(x - 1)) {
                int curr = x; 
                int count = 0; 

                while(set.count(curr++)) count++; 

                longest = count > longest ? count : longest; 
            }
        }

        return longest; 
    }
};
