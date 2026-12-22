class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures)
    {
        int n = temperatures.size();
        vector<int> result(n, 0);

        stack<int> stk;

        for(int i = 0; i < n; i++)
        {
            //더 따뜻한 날을 못 찾은 날
            while(!stk.empty() && temperatures[i] > temperatures[stk.top()])
            {
                int j = stk.top();
                result[j] = i - j;
                stk.pop();
            }
        
            stk.push(i);

        }

        return result;    
    }
};
