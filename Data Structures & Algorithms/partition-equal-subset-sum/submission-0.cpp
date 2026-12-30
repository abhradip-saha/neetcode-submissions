class Solution {
public:
    bool solve(vector<int>&nums, int total, int ind, int n, vector<vector<int>> &dp)
    {
        if(total==0)
            return true;
        if(ind>=n || total<0)
            return false;
        if(dp[total][ind]!=-1)
            return dp[total][ind];
        int notTake=solve(nums,total,ind+1,n,dp);
        int take=solve(nums,total-nums[ind],ind+1,n,dp);
        return dp[total][ind]=take|notTake;
    }
    bool canPartition(vector<int>& nums) {
        int sum=0;
        for(int i=0;i<nums.size();i++)
            sum+=nums[i];
        if(sum%2==1)
            return false;
        vector<vector<int>> dp((sum/2)+1,vector<int>(nums.size()+1,-1));
        return solve(nums,sum/2,0,nums.size(),dp);
    }
};
