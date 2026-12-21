class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int maxi=*max_element(piles.begin(),piles.end());
        int low=1, high=maxi;
        int res=INT_MAX;
        while(low<=high)
        {
            int mid=low+(high-low)/2;
            long long time=0;
            for(auto it:piles)
                time+=ceil((it+mid-1)/mid); //ceil(a/b) = (a+b-1)/b
            if(time>h)
                low=mid+1; //more bananas per hour
            else
            {
                res=min(res,mid);
                high=mid-1;
            }
        }
        return res;
    }
};
