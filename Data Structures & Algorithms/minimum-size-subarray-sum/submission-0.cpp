class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        if(nums[0]>=target)
            return 1;
        int l=0, r=1;
        int sum=nums[0], res=INT_MAX;
        while(r<nums.size())
        {
            if(nums[r]>=target)
                return 1;
            sum+=nums[r];
            if(sum>=target)
            {
                res=min(res,r-l+1);
                sum-=nums[l];
                l++;
                sum-=nums[r];// to avoid duplicate sum as r is not incremented
            } 
            else
                r++;          
        }
        if(res==INT_MAX)
            return 0;
        res=min(res,r-l+1);
        return res;
    }
};