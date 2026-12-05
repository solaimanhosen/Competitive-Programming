class Solution {
    vector<int> getDigits(int num) {
        vector<int> digits;
        while (num > 0) {
            digits.push_back(num % 10);
            num /= 10;
        }

        return vector<int>(digits.rbegin(), digits.rend());
    }

public:
    int nextGreaterElement(int n) {
        if (n < 10) return -1;

        vector<int> digits = getDigits(n);

        int swapIndex = -1;
        int l = -1;
        int r = -1;
        for (int i = digits.size() - 1; i > 0; --i) {
            for (int j = i - 1; j >= 0; --j) {
                if (digits[i] > digits[j] && j > swapIndex) {
                    swapIndex = j;
                    l = j;
                    r = i;
                }
            }
        }

        if (swapIndex == -1) return -1;
        swap(digits[l], digits[r]);

        sort(digits.begin() + swapIndex + 1, digits.end());

        long long result = 0LL;
        for (auto digit : digits) {
            result *= 10;
            result += digit;
        }

        if (result > INT_MAX) return -1;

        return result;
    }
};
