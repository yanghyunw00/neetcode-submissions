class Solution {
public:
    int trap(vector<int>& h)
    {
        if(h.size() < 3) return 0;

        int n = h.size();
        int left = 0;
        int water = 0;

        while(left < n - 1)
        {
            int right = left + 1;
            int best = right;

            while(right < n && h[left] > h[right])
            {
                if(h[right] > h[best])
                {
                    best = right;
                }
                right++;
            }

            if(right == n) right = best;

            int level = std::min(h[left],h[right]);
            for(int i = left + 1; i < right; i++)
            {
                water += level - h[i];
            }
            left = right;
        }
        return water;
    }
};
