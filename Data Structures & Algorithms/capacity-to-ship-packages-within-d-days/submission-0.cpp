class Solution {
public:
    bool canShip(int mid, vector<int>& weights, int days)
    {
        int currDays=1, currCap=0;
        for(auto it:weights)
        {
            if(currCap+it>mid)
            {
                currDays++;
                currCap=0;
            }
            if(currDays>days)
                return false;
            currCap+=it;
        }
        return currDays<=days;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int low=*max_element(weights.begin(),weights.end());
        int high=accumulate(weights.begin(),weights.end(),0);
        int res=high;
        while(low<=high)
        {
            int mid=low+(high-low)/2;
            if(canShip(mid,weights,days))
            {
                high=mid-1;
                res=mid;
            }
            else
                low=mid+1;
        }
        return res;
    }
};