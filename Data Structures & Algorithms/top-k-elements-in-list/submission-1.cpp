class Solution {
public:

    vector<int> topKFrequent(vector<int>& nums, int k)
    {
        unordered_map<int, int> map;

        for(int x : nums) map[x]++;
        vector<vector<int>> bucket(nums.size() + 1);
        
        for(auto& m : map) bucket[m.second].push_back(m.first); // 빈도, 숫자

        vector<int> result;
        for(int i = nums.size(); i > 0 && result.size() < k; i--)
        {
            for (int x : bucket[i])
            {
                result.push_back(x);
                if (result.size() == k) break;
            }
        }
        return result;
    }

    // vector<int> topKFrequent(vector<int>& nums, int k)
    // {
    //     unordered_map<int,int> map;
    //     vector<int> result;

    //     for(int i = 0; i < nums.size(); i++)
    //     {
    //         map[nums[i]]++;                
    //     }

    //     vector<pair<int,int>> v(map.begin(), map.end()); 

    //     sort(v.begin(), v.end(), [](auto& a, auto& b)
    //     {
    //         return a.second > b.second; 
    //     });

    //     for (int i = 0; i < k; i++)
    //         result.push_back(v[i].first);

    //     return result;
    // }
};
