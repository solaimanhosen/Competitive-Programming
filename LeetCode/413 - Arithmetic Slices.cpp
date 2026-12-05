class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        if (nums.size() < 3) return 0;

        int sum = 0;
        int count = 0;
        int prev_diff = nums[0] - nums[1];

        for (int i = 1; i < nums.size() - 1; i++) {
            int curr_diff = nums[i] - nums[i + 1];
            
            if (curr_diff == prev_diff) {
                count++;
                sum += count;
            } else {
                prev_diff = curr_diff;
                count = 0;
            }
        }
        
        return sum;
    }
};
