class Solution {
public:
    int solve(vector<int>&prices, int ind, int bought, vector<vector<int>>&dp)
    {
        if(ind>=prices.size())
            return 0;
        if(dp[ind][bought]!=-1)
            return dp[ind][bought];
        int skip=solve(prices,ind+1,bought,dp);
        int buy=INT_MIN;
        int sell=INT_MIN;
        if(bought==1)
            sell=max(sell,prices[ind]+solve(prices,ind+1,0,dp));
        else
            buy=max(buy,-prices[ind]+solve(prices,ind+1,1,dp));
        return dp[ind][bought]=max({skip,buy,sell});
    }
    int maxProfit(vector<int>& prices) {
        vector<vector<int>>dp(prices.size(),vector<int>(2,-1));
        return solve(prices, 0, 0, dp);
    }
};