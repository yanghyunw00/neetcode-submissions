class Solution {
public:
    int search(vector<int>& nums, int target)
    {
        //return the index of target
        int n = nums.size();
        int left = 0;
        int right = n - 1;
        int mid = (right - left) / 2 + left;

        while(left <= right)
        {
            mid = (right - left) / 2 + left;
            if(nums[mid] == target) return mid;

            if(nums[mid] < nums[left]) //노 정렬 [5,6,0,1,2,3,4]
            { 
                if(target > nums[mid] && target <= nums[right])
                {
                    left = mid + 1;
                }
                else
                {
                    right = mid - 1;
                }
            } 
            else // 정렬 [3,4,5,6,  0,1,2]
            {
                if(target < nums[mid] && target >= nums[left]) //왼쪽 범위
                {
                    right = mid - 1;
                }
                else //반대편
                {
                    left = mid + 1;
                }
            }
        }

        return -1;
    }
};
