class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end()); 
        vector<vector<int>> res; 
        int j, k; 

        for(int i = 0; i < nums.size(); i++) {
            if (nums[i] > 0) break; 
            if(i > 0 && nums[i] == nums[i - 1]) continue; 

            j = i + 1; 
            k = nums.size() - 1; 

            while(j < k) {
                int triple = nums[i] + nums[j] + nums[k]; 

                if( triple > 0) {
                    k--; 
                }
                else if(triple < 0) {
                    j++;
                }
                else {
                    res.push_back({nums[i], nums[j], nums[k]}); 
                    j++; 
                    k--; 
                    while(j < k && nums[j] == nums[j - 1]) {
                        j++; 
                    }
                }
                
            }
        }
        return res; 
    }
};
