class Solution {
public:
    bool isValid(string s)
    {
        stack<char> stk;

        unordered_map<char, char> closeParentheses = {
            {'(', ')'},
            {'{', '}'},
            {'[', ']'}
        };


        for(int i = 0; i < s.length(); i++)
        {
            char c = s[i];

            if(closeParentheses.count(c))
            {
                stk.push(c);
            }
            else 
            {
               if(stk.empty()) return false;
               if(closeParentheses[stk.top()] != c) return false;
               stk.pop();
            }
        }

        return stk.empty();
    }
};
