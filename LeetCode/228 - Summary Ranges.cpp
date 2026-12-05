class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        int len = nums.size();
        if (len == 0) return vector<string>();

        int a = nums[0];
        int b;
        int prev = a;

        vector<string> result;

        for (int i = 1; i < len; i++) {
            if (nums[i] == prev + 1) {
                prev = nums[i];
            } else {
                b = nums[i - 1];
                if (a == b) {
                    result.emplace_back(to_string(a));
                } else {
                    result.emplace_back(to_string(a) + "->" + to_string(b));
                }
                a = nums[i];
                prev = a;
            }
        }

        b = nums[len - 1];
        if (a == b) {
            result.emplace_back(to_string(a));
        } else {
            result.emplace_back(to_string(a) + "->" + to_string(b));
        }

        return result;
    }
};
