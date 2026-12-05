class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        int evenPtr = 0;
        int oddPtr = 1;
        
        vector<int>result = vector<int>(nums.size(), 0);
        
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] % 2 == 0) {
                result[evenPtr] = nums[i];
                evenPtr += 2;
            } else {
                result[oddPtr] = nums[i];
                oddPtr += 2;
            }
        }
        return result;
    }
};
