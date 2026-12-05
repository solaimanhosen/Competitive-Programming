class Solution {
public:
    string destCity(vector<vector<string>>& paths) {
        unordered_map<string, string> mm;
        unordered_set<string> ss;
        
        for (auto path : paths) {
            mm[path[0]] = path[1];
            ss.insert(path[0]);
            ss.insert(path[1]);
        }
        
        for (auto city : ss) {
            if (!mm.count(city)) {
                return city;
            }
        }
        return "";
    }
};
