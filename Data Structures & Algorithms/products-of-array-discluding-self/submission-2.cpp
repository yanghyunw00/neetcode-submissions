class Solution {
public:

    vector<int> productExceptSelf(vector<int>& nums)
    {
        vector<int> result;
        vector<int> prefix(nums.size());
        vector<int> suffix(nums.size());

        for(int i = 1; i < nums.size(); i++)
        {
            prefix[0] = 1;
            prefix[i] = prefix[i - 1] * nums[i - 1];
        }

        for(int i = nums.size() - 2; i >= 0; i--)
        {
            suffix[nums.size() - 1] = 1;
            suffix[i] = suffix[i + 1] * nums[i + 1];
        }

        for(int i = 0; i < nums.size(); i++)
        {
            result.push_back(prefix[i] * suffix[i]);
        }


        return result;
    }

    // vector<int> productExceptSelf(vector<int>& nums)
    // {
    //     vector<int> result;
    //     int total = 1;
    //     int zero = 0;

    //     for(int i = 0; i < nums.size(); i++)
    //     {
    //         if(nums[i] == 0) zero++;
    //         else total *= nums[i];
    //     }

    //     for(int x : nums)
    //     {
    //         if(zero >= 2)
    //         {
    //             result.push_back(0);
    //         } 
    //         else if(zero == 1)
    //         {
    //             result.push_back(x == 0 ? total : 0);
    //         }
    //         else 
    //         {
    //             result.push_back(total / x);
    //         }
    //     }

    //     return result;
    // }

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
