class Solution {
public:
    int maxArea(vector<int>& heights)
    {
        int left = 0;
        int right = heights.size() - 1;
        
        int maxArea = 0;
        int area = 0;

        while(left < right)
        {
            area = (right - left) * std::min(heights[left], heights[right]);
            maxArea = std::max(maxArea, area);

            if(heights[left] > heights[right])
            {
                right--;
            }
            else
            {
                left++;
            }

        }    

        return maxArea;
    }
};
