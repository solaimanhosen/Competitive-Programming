class Solution {
    static const int MOD = 1e9 + 7;
public:
    int sumSubarrayMins(vector<int>& arr) {
        stack<int> monoStack;
        int sumOfMinimums = 0;
        for (int i = 0; i <= arr.size(); ++i) {
            while (!monoStack.empty() && (i == arr.size() || arr[monoStack.top()] > arr[i])) {
                int minIndex = monoStack.top();
                monoStack.pop();

                int leftBoundary = monoStack.empty() ? -1 : monoStack.top();
                int rightBoundary = i;

                long count = (minIndex - leftBoundary) * (rightBoundary - minIndex);
                sumOfMinimums = (sumOfMinimums + ((arr[minIndex] * count) % MOD)) % MOD;
            }
            monoStack.push(i);
        }

        return sumOfMinimums;
    }
};
