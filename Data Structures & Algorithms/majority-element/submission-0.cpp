class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int res=0, count=0;
        for(auto it:nums)
        {
            if(count==0)
                res=it;
            if(res==it)
                count++;
            else
                count--;
        }
        return res;
    }
};