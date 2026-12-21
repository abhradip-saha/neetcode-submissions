class Solution {
public:

    string encode(vector<string>& strs) {

        string enc="";
        for(auto it:strs)
            enc+=to_string(it.size())+"#"+it;
        return enc;
    }

    vector<string> decode(string s) {
        if(s=="")
            return {};
        vector<string>res;
        int i=0;
        while(i<s.size())
        {
            int j=i;
            while(s[j]!='#')
                j++;
            int length=stoi(s.substr(i,j-i));
            i=j+1;
            res.push_back(s.substr(i,length));
            i=i+length;
        }
        return res;
    }
};
