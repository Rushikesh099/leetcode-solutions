class Solution {
public:
    int maxArea(vector<int>& height) {
        int i=0;
        int j=height.size()-1;
        int max_Area=0;
        while(i<j)
        {
            int area=(j-i)*min(height[i],height[j]);
            if(area>max_Area)
            {
                max_Area=area;
            }
            if(height[i]==height[j])
            {
                i++;
                j--;
                continue;
            }
            else if(height[i]>height[j])
            {
                j--;
            }
            else
            {
                i++;
            }
        }
        return max_Area;
    }
};
