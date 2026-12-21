class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int>st;
        int tp, res=0, width;
        for(int i=0;i<heights.size();i++)
        {
            while(!st.empty() && heights[i]<heights[st.top()])
            {
                tp=st.top();
                st.pop();
                if(st.empty())
                    width=i;
                else
                    width=i-st.top()-1;
                res=max(res,width*heights[tp]);
            }
            st.push(i);
        }
        int n=heights.size();
        while(!st.empty())
        {
            tp=st.top();
            st.pop();
            if(st.empty())
                width=n;
            else
                width=n-st.top()-1;
            res=max(res,width*heights[tp]);
        }
        return res;
    }
};
