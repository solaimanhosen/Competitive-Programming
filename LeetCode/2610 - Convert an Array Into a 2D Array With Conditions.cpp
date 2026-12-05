class Solution {
    unordered_map<int, int> mm;
public:
    vector<vector<int>> findMatrix(vector<int>& nums) {
        int maxi = INT_MIN;
        for (int num : nums) {
            mm[num]++;
            maxi = max(maxi, mm[num]);
        }

        vector<vector<int>> result (maxi, vector<int>());

        for (auto entry : mm) {
            for (int i = 0; i < entry.second; ++i) {
                result[i].emplace_back(entry.first);
            }
        }

        return result;
    }
};
