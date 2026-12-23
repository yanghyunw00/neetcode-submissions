class Solution {
public:
    int maxSubArray(vector<int>& nums)
    {
        int cur = nums[0];
        int best = nums[0];

        for(int i = 1; i < nums.size(); i++)
        {
            cur = std::max(nums[i], nums[i] + cur);
            best = std::max(best, cur);
        }

        return best;
    }
};
