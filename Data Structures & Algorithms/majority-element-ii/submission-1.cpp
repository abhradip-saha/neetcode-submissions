class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int,int> m;
        for(auto it:nums)
            m[it]++;
        vector<int>res;
        for(auto it:m)
            if(it.second>nums.size()/3)
                res.push_back(it.first);
        return res;
    }
};