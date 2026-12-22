class Solution {
public:
    bool isValid(string s)
    {
        stack<char> stk;

        unordered_map<char, char> Parentheses = {
            {'(', ')'},
            {'{', '}'},
            {'[', ']'}
        };


        for(int i = 0; i < s.length(); i++)
        {
            char c = s[i];

            if(Parentheses.count(c))
            {
                stk.push(c);
            }
            else //if closed
            {
               if(stk.empty()) return false;
               if(Parentheses[stk.top()] != c) return false;
               stk.pop();
            }
        }

        return stk.empty();
    }
};
