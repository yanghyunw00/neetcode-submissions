class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k)
    {
        unordered_map<int,int> map;
        vector<int> result;

        for(int i = 0; i < nums.size(); i++)
        {
            map[nums[i]]++;                
        }

        vector<pair<int,int>> v(map.begin(), map.end()); 

        sort(v.begin(), v.end(), [](auto& a, auto& b)
        {
            return a.second > b.second; 
        });

        for (int i = 0; i < k; i++)
            result.push_back(v[i].first);

        return result;
    }
};
