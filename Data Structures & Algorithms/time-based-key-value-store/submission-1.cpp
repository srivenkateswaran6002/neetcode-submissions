class TimeMap {
    unordered_map<string , vector<pair<string, int>>>store;
public:
    TimeMap() {
    }
    
    void set(string key, string value, int timestamp) {
        store[key].emplace_back(value , timestamp);
    }
    
    string get(string key, int timestamp) {
        if(!store.contains(key)) return "";
        int l = 0 , r = store[key].size() - 1;
        while (l <= r){
            int mid = l + (r - l) / 2;
            if (store[key][mid].second == timestamp) return store[key][mid].first;
            else if (store[key][mid].second < timestamp) {
                l = mid + 1;
            }
            else {
                r = mid - 1;
            }
        }
        if (r < 0) return "";
        return store[key][r].first;
    }
};
