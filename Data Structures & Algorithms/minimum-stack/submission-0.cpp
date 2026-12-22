class MinStack {
public:
    MinStack(){}
    
    void push(int val)
    {
        int minNum = stk.empty() ? val : min(val, stk.back().second);
        stk.push_back({val, minNum});
    }
    
    void pop()
    {
        stk.pop_back();    
    }
    
    int top()
    {
        return stk.back().first;    
    }
    
    int getMin()
    {
        return stk.back().second;
    }
private:

    std::vector<std::pair<int,int>> stk;

};
