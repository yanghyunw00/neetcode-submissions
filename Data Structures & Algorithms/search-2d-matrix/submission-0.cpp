class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target)
    {
        int rowSize = matrix.size();
        int colSize = matrix[0].size();

        int left = 0;
        int right = rowSize - 1;
        int mid = (right - left + 1) / 2 + left;

        // Find the Row
        while(left < right)
        {
            mid = (right - left + 1) / 2 + left;
            int lastElement = matrix[mid][0];

            if (lastElement > target) right = mid - 1;
            else left = mid;
        }    
        int idx = left;

        //Find the number
        left = 0;
        right = colSize - 1;
        mid = (right - left + 1) / 2 + left;

        while(left <= right)
        {
            mid = (right - left + 1) / 2 + left;
            int element = matrix[idx][mid];

            if(element == target)
            {
                return true;
            }
            else if(element < target)
            {
                left = mid + 1;
            }
            else
            {
                right = mid - 1;
            }
        }

        return false;
    }
};
