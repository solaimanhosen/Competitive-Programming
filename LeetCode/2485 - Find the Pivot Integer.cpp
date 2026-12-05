class Solution {
public:
    int pivotInteger(int n) {
        vector<int> sum(n + 1, 0);
        for (int i = 1; i < n + 1; ++i) {
            sum[i] = sum[i - 1] + i;
        }

        for (int i = 1; i < n + 1; ++i) {
            if (sum[i] == sum[n] - sum[i - 1]) {
                return i;
            }
        }

        return -1;
    }
};
