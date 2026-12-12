class Solution {
public:
    int maxArea(vector<int>& heights) {
        int area = 0, l = 0, r = heights.size() - 1; 
        int width = heights.size() - 1; 
        while(l < r) {
            int height = min(heights[l], heights[r]); 
            area = max((width * height), area);
            if(heights[l] < heights[r]) l++; 
            else r--; 
            width--; 
       } 
       return area;
    }
};
