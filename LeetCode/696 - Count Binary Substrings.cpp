class Solution {
public:
    int countBinarySubstrings(string s) {
        int zeros = 0;
        int ones = 0;

        int count = 0;
        for (int i = 0; i < s.size(); ++i) {
            if (s[i] == '0') {
                if (i > 0 && s[i] != s[i-1]) zeros = 1;
                else zeros++;

                if (zeros <= ones) count++;
            } else {
                if (i > 0 && s[i] != s[i-1]) ones = 1;
                else ones++;

                if (ones <= zeros) count++;
            }
        }

        return count;
    }
};
