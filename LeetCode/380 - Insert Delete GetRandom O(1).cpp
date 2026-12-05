class RandomizedSet {
    unordered_map<int, int> mm;
    vector<int> vv;
public:
    RandomizedSet() {
        srand(time(0));
        ios_base::sync_with_stdio(0);
        cin.tie(0);
        cout.tie(0);
    }

    bool insert(int val) {
        if (mm.count(val)) return false;
        
        mm[val] = vv.size();
        vv.emplace_back(val);
        return true;
    }

    bool remove(int val) {
        if (!mm.count(val)) return false;
        
        int last = vv.back();
        vv[mm[val]] = last;
        mm[last] = mm[val];
        vv.pop_back();
        mm.erase(val);
        return true;
    }

    int getRandom() {
        return vv[rand() % vv.size()];
    }
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */
