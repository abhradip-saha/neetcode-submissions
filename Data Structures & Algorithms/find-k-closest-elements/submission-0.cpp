class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        // arr sorted
        // to return k closest integers to x in sorted order
        int l=0, r=arr.size()-1;
        while(r-l+1>k)
        {
            int rDiff=abs(x-arr[r]);
            int lDiff=abs(x-arr[l]);
            if(lDiff>rDiff)
                l++;
            else
                r--;
        }
        return vector<int> (arr.begin()+l,arr.begin()+r+1);
    }
};