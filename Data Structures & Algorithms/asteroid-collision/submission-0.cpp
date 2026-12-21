class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int>st;
        for(auto it:asteroids)
        {
            while(!st.empty() && st.back()>0 && it<0) // only right and left collides
            {
                int diff=st.back() + it;
                if(diff>0) //positive wins - stack top wins
                    it=0;
                else if(diff<0) // negative wins - new num wins
                    st.pop_back();
                else //both explodes
                {
                    it=0;
                    st.pop_back();
                }
            }
            if(it!=0) //if all right ones explode and only negative left
                st.push_back(it);
        }
        return st;
    }
};