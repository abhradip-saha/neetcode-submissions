class Solution {
public:
    string decodeString(string s) {
        stack<string> st;
        for(auto it:s)
        {
            if(it!=']')
                st.push(string(1,it));
            else
            {
                string str="";
                while(st.top()!="[")
                {
                    str=st.top()+str;
                    st.pop();
                }
                st.pop();
                string num="";
                while(!st.empty() && st.top()>="0" && st.top()<="9")
                {
                    num=st.top()+num;
                    st.pop();
                }
                string temp="";
                int freq=stoi(num);
                while(freq--)
                    temp+=str;
                st.push(temp);
            }
        }
        string res="";
        while(!st.empty())
        {
            res=st.top()+res;
            st.pop();
        }
        return res;
    }
};