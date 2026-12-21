class Solution {
public:
    int solve(vector<int>&nums, int ind, int n, vector<int>&dp)
    {
        if(ind>=n)
            return 0;
        if(dp[ind]!=-1)
            return dp[ind];
        int take=nums[ind]+solve(nums,ind+2,n,dp);
        int notTake=0+solve(nums,ind+1,n,dp);
        return dp[ind]=max(take,notTake);
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1)
            return nums[0];
        vector<int>dp1(n,-1);
        vector<int>dp2(n,-1);
        return max(solve(nums, 1, n, dp1), solve(nums,0,n-1, dp2));
    }
};
