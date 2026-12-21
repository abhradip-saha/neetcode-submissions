class Solution {
public:
    string decodeString(string s) {
        stack<string>stStr;
        stack<int>cntStr;
        string curr="";
        int k=0;
        for(auto it:s)
            if(isdigit(it))
            {
                k=k*10+(it-'0');
            }
            else if(it=='[')
            {
                stStr.push(curr);
                cntStr.push(k);
                curr="";
                k=0;
            }
            else if(it==']')
            {
                string temp=curr;
                curr=stStr.top();
                stStr.pop();
                int num=cntStr.top();
                cntStr.pop();
                while(num--)
                    curr+=temp;
            }
            else
                curr+=it;

        return curr;


        // stack<string> st;
        // for(auto it:s)
        // {
        //     if(it!=']')
        //         st.push(string(1,it));
        //     else
        //     {
        //         string str="";
        //         while(st.top()!="[")
        //         {
        //             str=st.top()+str;
        //             st.pop();
        //         }
        //         st.pop();
        //         string num="";
        //         while(!st.empty() && st.top()>="0" && st.top()<="9")
        //         {
        //             num=st.top()+num;
        //             st.pop();
        //         }
        //         string temp="";
        //         int freq=stoi(num);
        //         while(freq--)
        //             temp+=str;
        //         st.push(temp);
        //     }
        // }
        // string res="";
        // while(!st.empty())
        // {
        //     res=st.top()+res;
        //     st.pop();
        // }
        // return res;
    }
};