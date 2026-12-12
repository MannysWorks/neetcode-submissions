class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size(); 
        unordered_map<int, int> map; 
        //Count the frequency of each num first
        for(const int& x : nums) map[x]++; 

        //Populate the vector with each index corresponding 
        //to the frequency of each element like index
        // 2 may have [2,3] which means 2 and 3 appear twice
        vector<vector<int>> Topk(n+1); 
        //read the frequency from the map to the vector
        for(const auto& x : map) Topk[x.second].push_back(x.first);

        //read from the back until res matches k 
        vector<int> res; 
        for(int i = n; i >= 0; i--) {
            for(const int& x : Topk[i]) {
                res.push_back(x); 
                if(res.size() == k) return res; 
            }
        }
        return res; 
    }
};
