class Solution {
public:
    int longestConsecutive(vector<int>& nums)
    {
        std::unordered_set<int> set(nums.begin(), nums.end());

        int best = 0;
        for (int x : set) 
        {
            if (set.count(x - 1)) continue; //시작점이아님

            int len = 1;
            while(set.count(x + len)) len++;
            best = std::max(best, len);
        }

        return best;
    }
};
