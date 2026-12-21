class FreqStack {
public:
    priority_queue<tuple<int,int,int>>pq;
    unordered_map<int,int>m;
    int ind=0;
    FreqStack() {
        
    }
    
    void push(int val) {
        m[val]++;
        ind++;
        pq.push({m[val],ind,val});
    }
    
    int pop() {
        auto [freq, index, val]=pq.top();
        pq.pop();
        m[val]--;
        return val;
    }
};

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */