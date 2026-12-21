class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> m;
        for(int i=0;i<strs.size();i++)
        {
            vector<int> v(26,0);
            string key="";
            string temp=strs[i];
            for(int j=0;j<temp.size();j++)
                v[temp[j]-'a']++;
            for(int j=0;j<26;j++)
                key+=to_string(v[j])+"#"; 
            m[key].push_back(strs[i]);
        }
        vector<vector<string>>res;
        for(auto it:m)
        {
            cout<<it.first<<" - ";
            for(auto jt:it.second)
                cout<<jt<<" ";
            cout<<endl;
            res.push_back(it.second);
        }
        return res;
    }
};
