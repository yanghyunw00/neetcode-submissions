class Solution {
public:

    vector<int> productExceptSelf(vector<int>& nums)
    {
        vector<int> result;
        int total = 1;
        int zero = 0;

        for(int i = 0; i < nums.size(); i++)
        {
            if(nums[i] == 0) zero++;
            else total *= nums[i];
        }

        for(int x : nums)
        {
            if(zero >= 2)
            {
                result.push_back(0);
            } 
            else if(zero == 1)
            {
                result.push_back(x == 0 ? total : 0);
            }
            else 
            {
                result.push_back(total / x);
            }
        }

        return result;
    }

    // //Brute Force
    // vector<int> productExceptSelf(vector<int>& nums)
    // {
    //     vector<int> result;

    //     for(int i = 0; i < nums.size(); i++)
    //     {
    //         int sum = 1;
    //         for(int j = 0; j < nums.size(); j++)
    //         {
    //             if(j == i) continue;
    //             sum *= nums[j]; 
    //         }
    //         result.push_back(sum);
    //     }
    //     return result;
    // }
};
