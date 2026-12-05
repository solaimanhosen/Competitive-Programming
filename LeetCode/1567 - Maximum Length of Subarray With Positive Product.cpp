class Solution {
public:
    int getMaxLen(vector<int>& nums) {
        int negativeCount = 0;
        int firstNegativePos = -1;
        int zeroPosition = -1;
        int maxLen = 0;
        
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == 0) {
                negativeCount = 0;
                firstNegativePos = -1;
                zeroPosition = i;
            } else if (nums[i] < 0) {
                firstNegativePos = (firstNegativePos == -1) ? i : firstNegativePos;
                negativeCount++;
            }
            if (negativeCount % 2 == 0) {
                maxLen = max(maxLen, i - zeroPosition);
            } else {
                maxLen = max(maxLen, i - firstNegativePos);
            }
        }
        return maxLen;
    }
};
