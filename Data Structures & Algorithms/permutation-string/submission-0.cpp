class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size()>s2.size())
            return false;
        vector<int> s1c(26,0);
        vector<int>s2c(26,0);
        for(int i=0;i<s1.size();i++)
        {
            s1c[s1[i]-'a']++;
            s2c[s2[i]-'a']++;
        }
        int matches=0;
        for(int i=0;i<26;i++)
            if(s1c[i]==s2c[i])
                matches++;
 
        if(matches==26)
            return true;
            
        int l=0, r=s1.size();

        while(r<s2.size())
        {
            s2c[s2[r]-'a']++;
            if(s2c[s2[r]-'a'] == s1c[s2[r]-'a'])
                matches++;
            else if(s2c[s2[r]-'a']-1 == s1c[s2[r]-'a'])
                matches--;

            s2c[s2[l]-'a']--;
            if(s2c[s2[l]-'a'] == s1c[s2[l]-'a'])
                matches++;
            else if(s2c[s2[l]-'a']+1 == s1c[s2[l]-'a'])
                matches--;

            if(matches==26)
                return true;
            l++;
            r++;
        }
        return false;
    }
};
