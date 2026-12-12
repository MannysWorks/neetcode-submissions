class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
    unordered_map<int,int> map; 
    vector<vector<int>> TopK(nums.size()+1);
    for(const int& x : nums) map[x]++;  
    for(const auto& x : map) TopK[x.second].push_back(x.first); 

    vector<int> result; 
    for(int i = TopK.size() - 1; i > 0; i--) {
        for(int n : TopK[i]) {
            result.push_back(n); 
            if(result.size() == k) return result; 
        }
    }
    return result; 
    }
};
