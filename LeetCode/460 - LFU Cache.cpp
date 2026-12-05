#include <unordered_map>
#include <list>
using namespace std;

class Node {
public:
    int value;
    int freq;
    list<int>::iterator iter;

    Node() {}

    Node(int value, int freq, list<int>::iterator iter)
        : value(value), freq(freq), iter(iter) {}
};

class LFUCache {
    int capacity;
    int minfreq;
    unordered_map<int, Node> cache;
    unordered_map<int, list<int>> freqKey;

public:
    LFUCache(int capacity) {
        this->capacity = capacity;
        minfreq = 0;
    }

    int get(int key) {
        auto it = cache.find(key);
        if (it == cache.end()) {
            return -1;
        }

        int freq = it->second.freq;
        freqKey[freq].erase(it->second.iter);
        if (freqKey[freq].empty()) {
            freqKey.erase(freq);
            if (freq == minfreq) {
                minfreq++;
            }
        }

        freqKey[freq + 1].push_back(key);
        it->second.freq = freq + 1;
        it->second.iter = prev(freqKey[freq + 1].end());

        return it->second.value;
    }

    void put(int key, int value) {
        if (capacity == 0) return;

        auto it = cache.find(key);
        if (it != cache.end()) {
            it->second.value = value;
            get(key);
            return;
        }

        if (cache.size() == capacity) {
            int removed_key = freqKey[minfreq].front();
            freqKey[minfreq].pop_front();
            if (freqKey[minfreq].empty()) {
                freqKey.erase(minfreq);
            }
            cache.erase(removed_key);
        }

        minfreq = 1;
        freqKey[minfreq].push_back(key);
        cache[key] = Node(value, minfreq, prev(freqKey[minfreq].end()));
    }
};
