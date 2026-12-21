class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int>res;
        deque<int>dq;
        int l=0, r=0;
        while(r<nums.size())
        {
            while(!dq.empty() && nums[dq.back()]<nums[r]) //back num num num front
                dq.pop_back();
            dq.push_back(r); //max element should be in the back

            if(l>dq.front()) //if window lower limit is greater than left index 
                dq.pop_front();

            if(r+1>=k)
            {
                res.push_back(nums[dq.front()]); //r starts from 0, once reaches k start adding to res
                l++; // window starts shifting once r reaches k size
            }
            r++;
        }
        return res;
    }
};
