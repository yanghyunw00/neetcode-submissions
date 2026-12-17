class Solution {
public:
    bool isPalindrome(string s)
    {
        s.erase(std::remove_if(s.begin(), s.end(),[](unsigned char c){ return !std::isalnum(c); }), s.end());
        std::transform(s.begin(), s.end(), s.begin(), [](unsigned char c){ return std::tolower(c); });

        int left = 0;
        int right = s.length() - 1;

        while(left <= right)
        {
            if(s[left] == s[right])
            {
                left++;
                right--;
                continue;
            }
            else
            {
                return false;
            }
        }
        return true;
    }
};
