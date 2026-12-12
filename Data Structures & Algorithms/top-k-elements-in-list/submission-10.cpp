class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> map; 
        vector<vector<int>> bucket(nums.size() + 1); 
        vector<int> res; 
        
        for(int x : nums) map[x]++; 
        for(const auto& val : map) {
          bucket[val.second].push_back(val.first); 
        }

        for(int i = bucket.size() - 1; i > 0; i--) {
          for(int x : bucket[i]) {
            if(res.size() < k) res.push_back(x); 
          }
          if(res.size() == k) break; 
        }
        return res; 
    }
};
