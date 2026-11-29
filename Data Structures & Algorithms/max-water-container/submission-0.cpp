class Solution {
public:
    int maxArea(vector<int>& heights) 
    {
       int l = 0;
       int r = heights.size() - 1;
       int maxArea = -1;


       while(l < r)    
       {
        int currWidth = r - l;
        int height = std::min(heights[l],heights[r]);
        maxArea = std::max(maxArea,currWidth * height);

        if(heights[l] < heights[r])
        {
            l++;
        }
        else
        {
            r--;
        }
       }
       return maxArea;
    }
};
