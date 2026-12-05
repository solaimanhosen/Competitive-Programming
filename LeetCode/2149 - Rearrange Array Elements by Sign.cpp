class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> positive, negative;

        for (int i = 0; i < nums.size(); ++i) {
            if (nums[i] < 0) negative.push_back(nums[i]);
            else positive.push_back(nums[i]);
        }

        vector<int> result;
        for (int i = 0; i < positive.size() && i < negative.size(); ++i) {
            result.push_back(positive[i]);
            result.push_back(negative[i]);
        }

        return result;
    }
};
