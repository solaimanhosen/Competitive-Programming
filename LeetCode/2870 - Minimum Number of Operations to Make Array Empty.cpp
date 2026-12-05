class Solution {
public:
    int minOperations(vector<int>& nums) {
        unordered_map<int, int> numberCount;

        for (int num : nums) {
            numberCount[num]++;
        }

        int steps = 0;
        for (auto entry : numberCount) {
            if (entry.second == 1) return -1;

            steps += (entry.second / 3);
            entry.second = entry.second % 3;

            steps += entry.second % 2 == 0 ? (entry.second / 2) : (entry.second / 2) + 1;
        }

        return steps;
    }
};
