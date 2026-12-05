class Solution {
    vector<vector<int>> results;

    void generateSubsets(vector<int>& nums, vector<int>& set, int pos) {
        
        if (pos >= nums.size()) {
            if (set.size()) results.push_back(set);
            return;
        }

        set.push_back(nums[pos]);
        generateSubsets(nums, set, pos+1);
        
        set.pop_back();
        generateSubsets(nums, set, pos+1);
    }
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> set;
        generateSubsets(nums, set, 0);

        results.push_back({});
        return results;
    }
};
