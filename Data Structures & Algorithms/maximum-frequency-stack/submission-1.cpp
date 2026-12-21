class FreqStack {
public:
    unordered_map<int,int> cnt;
    unordered_map<int,stack<int>>st;
    int maxi=0;
    FreqStack() {
        
    }
    
    void push(int val) {
        cnt[val]++;
        if(cnt[val]>maxi)
        {
            maxi=cnt[val];
            st[cnt[val]]=stack<int>();
        }
        st[cnt[val]].push(val);
    }
    
    int pop() {
        int res=st[maxi].top();
        st[maxi].pop();
        cnt[res]--;
        if(st[maxi].empty())
            maxi--;
        return res;
    }


    // priority_queue<tuple<int,int,int>>pq;
    // unordered_map<int,int>m;
    // int ind=0;
    // FreqStack() {
        
    // }
    
    // void push(int val) {
    //     m[val]++;
    //     ind++;
    //     pq.push({m[val],ind,val});
    // }
    
    // int pop() {
    //     auto [freq, index, val]=pq.top();
    //     pq.pop();
    //     m[val]--;
    //     return val;
    // }
};

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */