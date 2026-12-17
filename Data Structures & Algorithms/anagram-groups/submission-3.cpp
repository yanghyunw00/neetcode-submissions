class Solution {
public:

    vector<vector<string>> groupAnagrams(vector<string>& strs)
    {
        vector<vector<string>> result;
        unordered_map<string, vector<string>> map;

        for(string& s : strs)
        {
            string key;
            int count[26] = {};
            for (char c : s) count[c - 'a']++;

            for(int x : count) key += to_string(x) + "#";
            
            map[key].push_back(s);
        }

        for(auto& m : map)
        {
            result.push_back(m.second);
        }

        return result;
    }
};

//     vector<vector<string>> groupAnagrams(vector<string>& strs)
//     {
//         vector<vector<string>> result;
//         unordered_map<string, vector<string>> map;

//         for(string& s : strs)
//         {
//             string key = s;
//             std::sort(key.begin(), key.end());
//             map[key].push_back(s);
//         }

//         for (auto& m : map) result.push_back(m.second);

//         return result;
//     }
// };


//O(n^2 * k)
/* 
class Solution {
public:

    bool isAnal(string s, string t)
    {
        if(s.length() != t.length()) return false;

        int count[26] = {};

        for(int i = 0; i < s.length(); i++)
        {
            count[s[i] - 'a']++;
            count[t[i] - 'a']--;
        }

        for(int x : count)
        {
            if(x != 0) return false;
        }
        return true;
    }

    vector<vector<string>> groupAnagrams(vector<string>& strs)
    {
        vector<vector<string>> result;
        vector<bool> visited(strs.size());

        for(int i = 0; i < strs.size(); i++)
        {
            if(visited[i] == true) continue;
            visited[i] = true;
            vector<string> temp = {};
            temp.push_back(strs[i]);

            for(int j = i + 1; j < strs.size(); j++)
            {
                if(isAnal(strs[i],strs[j]) == true && visited[j] == false)
                {
                    visited[j] = true;
                    temp.push_back(strs[j]);
                }
            }
            result.push_back(temp);

        }

        return result;
    }
};

*/