class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> us, ut;
        for(auto it:s)
            us[it]++;
        for(auto it:t)
            ut[it]++;
        for(auto it:s)
            if(us[it]!=ut[it])
                return false;
        for(auto it:t)
            if(us[it]!=ut[it])
                return false;
        return true;
    }
};
