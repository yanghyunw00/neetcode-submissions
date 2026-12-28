class Solution {
public:
    bool checkInclusion(string s1, string s2)
    {
        int n = s1.length();
        int m = s2.length();

        if(n > m) return false;

        int s1Count[26] = {};
        int s2Count[26] = {};
        
        for (int i = 0; i < n; i++)
        {
            s1Count[s1[i] - 'a']++;
            s2Count[s2[i] - 'a']++;
        }

        for (int i = n; ; i++)
        {
            if (std::equal(std::begin(s1Count), std::end(s1Count), std::begin(s2Count)))
                return true;
            
            if(i == m) return false;

            s2Count[s2[i] - 'a']++;
            s2Count[s2[i - n] - 'a'] --;
        }
    }

};
