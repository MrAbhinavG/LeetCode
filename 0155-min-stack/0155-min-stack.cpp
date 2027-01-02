class MinStack {
private:
stack<long long> s;
long long minvalue;
public:
    MinStack() {
        minvalue = LLONG_MAX;
    }
    
    void push(int value) {
        if (s.empty())
        {
            s.push(value);
            minvalue = value;
        }
        else
        {
            if (value < minvalue)
            {
                s.push(2LL * value - minvalue);
                minvalue = value;
            }
            else
            {
                s.push(value);
            }
        }
    }
    
    void pop() {
        long long a = s.top();
        s.pop();
        if (a < minvalue)
        {
            minvalue = 2LL * minvalue - a;
        }
    }
    
    int top() {
        long long a = s.top();
        if (a < minvalue)
        {
            a = minvalue;
        }
        return a;
    }
    
    int getMin() {
        return minvalue;
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */