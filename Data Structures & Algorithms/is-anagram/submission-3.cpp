class Solution {
public:
    //O(nlogn + mlogm)
    // bool isAnagram(string s, string t)
    // {
    //     std::sort(s.begin(), s.end());
    //     std::sort(t.begin(), t.end());

    //     int len = std::max(s.length(), t.length());

    //     for(int i = 0; i < len; i++)
    //     {
    //         if(s[i] == t[i]) continue;
    //         else return false;
    //     }   

    //     return true;     
    // }

    // bool isAnagram(string s, string t)
    // {
    //     if(s.length() != t.length()) return false;

    //     int count[26] = {};

    //     for(int i = 0; i < s.length(); i++)
    //     {
    //         count[s[i] - 'a']++;
    //         count[t[i] - 'a']--;
    //     }

    //     for(int c : count)
    //     {
    //         if(c != 0) return false;
    //     }

    //     return true;
    // }

    bool isAnagram(string s, string t)
    {
        if(s.length() != t.length()) return false;
        unordered_map<char, int> map;

        for(int i = 0; i < s.length(); i++)
        {
            map[s[i]]++;
            map[t[i]]--;
        }

        for (auto& m : map)
        {
            if (m.second != 0) return false;
        }
        
        return true;
    }
};
