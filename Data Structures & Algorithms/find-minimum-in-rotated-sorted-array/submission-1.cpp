class Solution {
public:
    int findMin(vector<int> &nums)
    {
        int left = 0;
        int right = nums.size() - 1;
        int mid = (right - left) / 2 + left;

        while(left < right)
        {
            mid = (right - left) / 2 + left;
            if(nums[mid] < nums[right]) // 맨 끝과 중앙비교 -> 어디가 최소이띾
            {
                right = mid;
            }
            else // mid가 더 크면 애초에 mid는 답이 안되므로  + 1
            {
                left = mid + 1;
            }
        }

        return nums[left];
    }
};
