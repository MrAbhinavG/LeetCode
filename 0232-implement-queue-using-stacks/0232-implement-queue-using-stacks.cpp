class MyQueue {
private:
stack<int> s;
stack<int> t;
public:
    MyQueue() {
        
    }
    
    void push(int x) {
        s.push(x);
    }
    
    int pop() {
        if (t.empty())
        {
            int n = s.size();
            for (int i = 0; i < n; i++)
            {
                t.push(s.top());
                s.pop();
            }
        }
        int a = t.top();
        t.pop();
        return a;
    }
    
    int peek() {
        if (t.empty())
        {
            int n = s.size();
            for (int i = 0; i < n; i++)
            {
                t.push(s.top());
                s.pop();
            }
        }
        return t.top();
    }
    
    bool empty() {
        return t.empty() && s.empty();
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */