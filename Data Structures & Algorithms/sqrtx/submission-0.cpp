class Solution {
public:
    int mySqrt(int x) {
        int low=0, high=x, edgeRes=0;
        while(low<=high)
        {
            int mid=low+(high-low)/2;
            if((long long)mid*mid>x)
                high=mid-1;
            else if((long long)mid*mid==x)
                return mid;
            else
            {
                low=mid+1;
                edgeRes=mid;
            }
        }
        return edgeRes;
    }
};