class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>m;
        for(auto it:nums)
            m[it]++;
        priority_queue<pair<int,int>>pq;
        for(auto it:m)
            pq.push({it.second,it.first});
        vector<int>res;
        while(k--)
        {
            auto it=pq.top();
            pq.pop();
            res.push_back(it.second);
        }
        return res;
    }
};
