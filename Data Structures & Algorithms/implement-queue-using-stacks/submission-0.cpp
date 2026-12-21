class MyQueue {
public:
    stack<int> stin, stout;
    MyQueue() {
        
    }
    
    void push(int x) {
        stin.push(x);
    }
    
    int pop() {
        if(stout.empty())
            while(!stin.empty())
            {
                stout.push(stin.top());
                stin.pop();
            }
        int res=stout.top();
        stout.pop();
        return res;
    }
    
    int peek() {
        if(stout.empty())
            while(!stin.empty())
            {
                stout.push(stin.top());
                stin.pop();
            }
        return stout.top();
    }
    
    bool empty() {
        return stin.empty() && stout.empty();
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