class Solution {
public:
    bool hasDuplicate(vector<int>& nums)
    {
        unordered_map<int,bool> map;

        for(int i = 0; i < nums.size(); i++)
        {
            if(map.find(nums[i]) != map.end())
            {
                return true;
            }
            else 
            {
                map[nums[i]] = false;
            }
        }     
        return false;
    }
};