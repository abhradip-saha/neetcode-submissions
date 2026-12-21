class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> st;
        for(auto it:operations)
            if(it=="+")
            {
                int a=st.top();
                st.pop();
                int b=st.top();
                st.push(a);
                st.push(a+b);
            }
            else if(it=="D")
                st.push(2*st.top());
            else if(it=="C")
                st.pop();
            else
                st.push(stoi(it));
        int s=0;
        while(!st.empty())
        {
            s+=st.top();
            st.pop();
        }
        return s;
    }
};