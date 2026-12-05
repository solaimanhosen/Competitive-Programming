class LRUCache {
    int mCapacity;
    unordered_map<int, pair<int, list<int>::iterator>> keyValueMap;
    list<int> keyList;

public:
    LRUCache(int capacity) {
        mCapacity = capacity;
    }

    int get(int key) {
        auto it = keyValueMap.find(key);
        if (it != keyValueMap.end()) {
            keyList.erase(it->second.second);
            keyList.push_front(key);
            it->second.second = keyList.begin();

            return it->second.first;
        }

        return -1;
    }

    void put(int key, int value) {
        auto it = keyValueMap.find(key);
        if (it != keyValueMap.end()) {
            keyList.erase(it->second.second);
            keyList.push_front(key);
            it->second.first = value;
            it->second.second = keyList.begin();

            return;
        }

        if (keyValueMap.size() >= mCapacity) {
            keyValueMap.erase(keyList.back());
            keyList.pop_back();
        }

        keyList.push_front(key);
        keyValueMap[key] = {value, keyList.begin()};
    }
};
