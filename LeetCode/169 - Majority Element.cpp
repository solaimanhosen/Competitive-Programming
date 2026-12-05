class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> counter;
        for (int i = 0; i < nums.size(); ++i) {
            counter[nums[i]]++;
        }

        for (auto entry : counter) {
            if (entry.second > nums.size() / 2) {
                return entry.first;
            }
        }

        return 0;
    }
};
