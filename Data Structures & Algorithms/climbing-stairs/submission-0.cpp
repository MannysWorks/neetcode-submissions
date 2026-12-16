class Solution {
public:
    int climbStairs(int n) {
        vector<int> seq = {1,1};
        for(int i = 1; i < n; i++) {
            seq.push_back(seq[i] + seq[i - 1]); 
        }
        return seq[n]; 
    }
};
