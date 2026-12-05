class Solution {
    int digitCount(int num) {
        int count = 0;
        while (num) {
            num = num / 10;
            count++;
        }
        return count;
    }
public:
    int findNumbers(vector<int>& nums) {
        int evenDigitNumberCount = 0;
        
        for (int num : nums) {
            if (digitCount(num) % 2 == 0) 
                evenDigitNumberCount++;
        }
        return evenDigitNumberCount;
    }
};
