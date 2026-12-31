class Solution {
public:
    bool isHappy(int n) {
        map<int,int>m;
        int sum=0;
        while(true)
        {
            while(n>0)
            {
                int rem=n%10;
                n=n/10;
                sum=sum+(rem*rem);
            }
            n=sum;
            sum=0;
            if(m[n])
                break;
            m[n]++;
        }
        return n==1;
    }
};
