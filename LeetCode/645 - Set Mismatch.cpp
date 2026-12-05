class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        unordered_map<int, int> countOfNumber;

        for (int num : nums) {
            countOfNumber[num]++;
        }

        int duplicateNumber = 0;
        int missingNumber = 0;
        for (int num = 1; num <= nums.size(); ++num) {
            if (countOfNumber[num] == 0) {
                missingNumber = num;
            }
            else if (countOfNumber[num] == 2) {
                duplicateNumber = num;
            }
        }

        return {duplicateNumber, missingNumber};
    }
};
