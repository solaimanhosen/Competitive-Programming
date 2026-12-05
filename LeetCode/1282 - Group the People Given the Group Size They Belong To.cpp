class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& gs) {
        int n = gs.size();
        vector<vector<int>> peoples (n + 1);        
        vector<vector<int>> result;

        for (int i = 0; i < n; i++) {
            auto& group = peoples[gs[i]];
            group.emplace_back(i);
            if (group.size() == gs[i]) {
                result.emplace_back(vector<int>());
                swap(result.back(), group);
            }
        }

        return result;
    }
};
