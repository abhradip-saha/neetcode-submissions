class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int res=0, mini=INT_MAX;
        for(int i=0;i<prices.size();i++)
        {
            if(prices[i]<mini)
                mini=prices[i];
            else if(prices[i]-mini>res)
                res=prices[i]-mini;
        }
        return res;
    }
};
