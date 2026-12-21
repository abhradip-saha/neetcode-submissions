class Solution {
public:
    string minWindow(string s, string t) {
        if(s.size()<t.size())
            return "";
        vector<int> window(58,0);
        vector<int> countT(58,0);
        for(int i=0;i<t.size();i++)
            countT[t[i]-'A']++;
        
        int need=0, have=0, resL=-1, resR=-1, resLen=INT_MAX;
        for(int i=0;i<countT.size();i++)
            if(countT[i]>0)
                need++;

        int r=0, l=0;
        while(r<s.size())
        {
            window[s[r]-'A']++;
            if(window[s[r]-'A']==countT[s[r]-'A'])
                have+=1;
            while(have==need)
            {
                if(r-l+1<resLen)
                {
                    resL=l;
                    resR=r;
                    resLen=r-l+1;
                }
                window[s[l]-'A']--;
                if(window[s[l]-'A']<countT[s[l]-'A'])
                    have--;
                l++;
            }
            r++;
        }
        if(resLen==INT_MAX)
            return "";
        return s.substr(resL,resLen);
    }
};
