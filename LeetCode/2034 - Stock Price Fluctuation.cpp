class StockPrice {
    unordered_map<int, int> mm;
    multiset<int> set;
    int latestTimeStamp;
public:
    StockPrice() {
        latestTimeStamp = 0;
    }
    
    void update(int timestamp, int price) {
        if (mm.count(timestamp)) {
            auto it = set.find(mm[timestamp]);
            set.erase(it);
        }
        mm[timestamp] = price;
        latestTimeStamp = max(latestTimeStamp, timestamp);
        set.insert(price);
    }
    
    int current() {
        return mm[latestTimeStamp];
    }
    
    int maximum() {
        return *(set.rbegin());
    }
    
    int minimum() {
        return *(set.begin());
    }
};
