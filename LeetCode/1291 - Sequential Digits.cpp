class Solution {
    int getNumOfDigit(int num) {
        int count = 0;
        while (num) {
            num /= 10;
            count++;
        }

        return count;
    }

public:
    vector<int> sequentialDigits(int low, int high) {
        vector<int> result;

        for (int d = getNumOfDigit(low); d <= getNumOfDigit(high); ++d) {
            for (int s_digit = 1; s_digit + d <= BASE; ++s_digit) {
                int num = 0;
                int curr_digit = s_digit;
                for (int i = 0; i < d; ++i) {
                    num *= BASE;
                    num += curr_digit;
                    curr_digit++;
                }

                if (num >= low && num <= high) {
                    result.push_back(num);
                }
            }
        }

        return result;
    }

    static const int BASE = 10;
};
