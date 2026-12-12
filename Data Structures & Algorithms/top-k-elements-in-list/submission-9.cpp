class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
      unordered_map<int,int> myMap; 
      vector<vector<int>> bucket(nums.size() + 1); 

      for(int x : nums) myMap[x]++; 

      for(auto x : myMap) bucket[x.second].push_back(x.first); 

      vector<int> res; 
      for(int i = bucket.size() - 1; i > 0; i--) {
        for(int x : bucket[i]) {
            res.push_back(x); 
            if(res.size() == k) return res; 
        }
      }  
      return {}; 
    }
};
