class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        vector<int> nums;
        for (auto row : matrix) {
            for (auto num : row) {
                nums.emplace_back(num);
            }
        }
        int index = lower_bound(nums.begin(), nums.end(), target) - nums.begin();
        if (index < nums.size() && nums[index] == target) return true;
        return false;
    }
};
