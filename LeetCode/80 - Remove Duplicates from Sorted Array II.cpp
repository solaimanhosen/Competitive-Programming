class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int prev = INT_MIN;
        int k = 0;
        int count = 0;
        
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != prev) {
                nums[k++] = nums[i];
                prev = nums[i];
                count = 1;
            } else if (count < 2) {
                nums[k++] = nums[i];
                count++;
            }
        }
        return k;
    }
};
