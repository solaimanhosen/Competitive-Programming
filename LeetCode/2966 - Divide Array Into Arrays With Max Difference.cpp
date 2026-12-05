class Solution {
public:
    vector<vector<int>> divideArray(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end(), [](int x, int y) {
            if (x < y) return true;
            return false; 
        });

        vector<vector<int>> result;

        for (int i = 0; i < nums.size(); i += 3) {
            if (abs(nums[i] - nums[i + 2]) > k) return {};
            result.push_back({nums[i], nums[i + 1], nums[i + 2]});
        }

        return result;
    }
};
