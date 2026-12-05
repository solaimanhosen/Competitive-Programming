class Solution {
public:
    int jump(vector<int>& nums) {
        if (nums.size() == 1) return 0;

        int end = 0;
        int maxEnd = 0;
        int steps = 0;

        for (int i = 0; i < nums.size(); ++i) {
            maxEnd = max(maxEnd, i + nums[i]);

            if (i == end) {
                steps++;
                end = maxEnd;

                if (end >= nums.size() - 1) break;
            }
        }

        return steps;
    }
};
