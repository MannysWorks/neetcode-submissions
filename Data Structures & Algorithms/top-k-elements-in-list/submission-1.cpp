class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
    unordered_map<int,int> map; 
    vector<pair<int,int>> topK; 
    vector<int> indices; 
    for(int x : nums) map[x]++; 
    for(auto x : map) topK.push_back({x.second,x.first});
    sort(topK.rbegin(),topK.rend()); 
    for(int i = 0; i < k; i++) indices.push_back(topK[i].second); 
    return indices; 
    }
};
