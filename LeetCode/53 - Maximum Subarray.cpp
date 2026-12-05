class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maximumSum = INT_MIN;
        int sum = 0;
        for (int i = 0; i < nums.size(); i++) {
            sum = max(sum + nums[i], nums[i]);
            
            maximumSum = max(maximumSum, sum);
        }
        return maximumSum;
    }
};
