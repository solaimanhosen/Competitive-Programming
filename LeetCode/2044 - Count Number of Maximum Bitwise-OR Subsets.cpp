class Solution {
    int maxSum;
    int maxSumCount;
    int length;
    
    void find(vector<int>& nums, int sum, int taken, int s) {
        if (s == length) {
            if (taken) {
                if (sum == maxSum) maxSumCount++;
                else if (sum > maxSum) {
                    maxSum = sum;
                    maxSumCount = 1;
                }
            }
            return;
        }
        find(nums, sum | nums[s], taken + 1, s + 1);
        find(nums, sum, taken, s + 1);
    }
public:
    int countMaxOrSubsets(vector<int>& nums) {
        length = nums.size();
        maxSum = INT_MIN;
        maxSumCount = 0;
        
        find(nums, 0, 0, 0);
        return maxSumCount;
    }
};
