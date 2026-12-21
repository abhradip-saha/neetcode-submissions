class TimeMap {
public:
    unordered_map<string, vector<pair<int,string>>> m;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        m[key].push_back({timestamp,value});
    }
    
    string get(string key, int timestamp) {
        if(m.find(key)==m.end())
            return "";
        string ans="";
        auto it=m[key];
        int low=0;
        int high=it.size()-1;
        while(low<=high)
        {
            int mid=low+(high-low)/2;
            if(it[mid].first<=timestamp)
            {
                ans=it[mid].second;
                low=mid+1;
            }
            else
                high=mid-1;

        }
        return ans;
    }
};
