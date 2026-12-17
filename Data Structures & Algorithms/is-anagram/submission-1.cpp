class Solution {
public:
    bool isAnagram(string s, string t)
    {
        std::sort(s.begin(), s.end());
        std::sort(t.begin(), t.end());

        int len = std::max(s.length(), t.length());

        for(int i = 0; i < len; i++)
        {
            if(s[i] == t[i]) continue;
            else return false;
        }   

        return true;     
    }
};
