class TimeMap {
public:

    // hashmap to store key -> vector of {timestamp, value}
    unordered_map<string, vector<pair<int, string>>> mp;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {

        if (!mp.contains(key)) return "";

        auto& vec = mp[key];

        int l = 0;
        int r = vec.size() -1;

        int ans =  -1;

        while (l <= r) {
            int m = l + (r-l) / 2;
            if (vec[m].first <= timestamp) {
                ans = m;
                l = m + 1;
                }
            else r = m -1;
        }

        if (ans == -1) return "";
        return vec[ans].second;
    }
};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 *
**/