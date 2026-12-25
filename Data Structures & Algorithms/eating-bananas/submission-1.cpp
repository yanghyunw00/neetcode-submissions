class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h)
    {
        int n = piles.size();
        int left = 1;
        int right = *std::max_element(begin(piles), end(piles));
        int mid = (right - left + 1) / 2 + left;

        int result = 0;

        while(left <= right)
        {
            mid = (right - left + 1) / 2 + left;
            result = 0;

            for(int i = 0; i < n; i++)
            {
                if(result > h) break;
                result += (piles[i] + mid - 1) / mid; // std::ceil(piles / mid)
            }

            if(result <= h)
            {
                right = mid - 1;
            }
            else
            {
                left = mid + 1;
            }
        }

        return left;
    }
};
