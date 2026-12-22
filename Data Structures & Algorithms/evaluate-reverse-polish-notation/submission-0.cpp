class Solution {
public:
    int evalRPN(vector<string>& tokens)
    {
        stack<int> stk;

        for (const string& c : tokens)
        {
            if (c == "+" || c == "-" || c == "*" || c == "/")
            {
                int b = stk.top(); stk.pop(); // right
                int a = stk.top(); stk.pop(); // left

                if (c == "+")      stk.push(a + b);
                else if (c == "-") stk.push(a - b);
                else if (c == "*") stk.push(a * b);
                else               stk.push(a / b);
            }
            else
            {
                stk.push(stoi(c));
            }
        }

        return stk.top();
    }
};
