class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l = 0, r = heights.size() - 1, maxArea = 0; 
        while(l < r) {
          if(heights[l] <= heights[r]) {
          maxArea = max(maxArea, heights[l] * (r - l)); 
          l++; 
          }

          while(heights[r] <= heights[l] && r > l) {
            maxArea = max(maxArea, heights[r] * (r - l)); 
            r--; 
          }
        }
        return maxArea; 
    }
};
