class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int,int>>v;
        for(int i=0;i<position.size();i++)
            v.push_back({position[i],speed[i]});
        sort(v.begin(),v.end());
        stack<float> st;
        for(int i=v.size()-1;i>=0;i--)
        {
            int distance=target-v[i].first;
            float time=(float)distance/(float)v[i].second;
            if(st.empty())
                st.push(time);
            else if(st.top()>=time)
                continue;
            else 
                st.push(time);
        }
        return st.size();
    }
};
