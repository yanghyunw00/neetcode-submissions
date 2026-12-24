class Solution {
public:
    int lengthOfLongestSubstring(string s)
    {

        int left = 0;
        int right = 0;
        int count = 0;

        unordered_set<char> set;

        while(right < s.length())
        {
            if(set.contains(s[right])) 
            {
                set.erase(s[left]);
                left++;
            }
            else
            {
                set.insert(s[right]);
                count = std::max(count, (int)set.size());
                right++;
            }
        }


        return count;
    }
};
