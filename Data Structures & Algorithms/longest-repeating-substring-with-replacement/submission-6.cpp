class Solution {
public:
    int characterReplacement(string s, int k)
    {
        int best = 0;
        int left = 0;
        int right = 0;
        int freq[26] = {};
        int n = s.length();

        while (right < n)
        {
            freq[s[right] - 'A']++;
            int maxFreq = *std::max_element(freq, freq + 26);

            if ((right - left + 1) - maxFreq > k)
            {
                freq[s[left] - 'A']--;
                left++;
            }

            best = std::max(best, right - left + 1);
            right++;
        }
        
        return best; 
    }
};
