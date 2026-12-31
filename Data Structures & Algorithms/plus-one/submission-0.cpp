class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int carry=0;
        for(int i=digits.size()-1;i>=0;i--)
        {
            int temp=digits[i];
            if(i==digits.size()-1)
                temp++;
            temp=temp+carry;
            carry=temp/10;
            int value=temp%10;
            digits[i]=value;
            if(carry==0)
                break;
        }
        if(carry)
            digits.insert(digits.begin(),carry);
        return digits;
    }
};
