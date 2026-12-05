class Solution {
    long long findLargestPerimeterStartWithIndex(int s, auto& nums) {
        long long sum = 0;
        int taken = 0;
        long long maxPeri = 0;
        for (int i = s; i < nums.size(); ++i) {
            if (sum > nums[i] && taken >= 2) {
                maxPeri = max(maxPeri, sum + nums[i]);
            }
            sum += nums[i];
            taken++;
        }

        return maxPeri;
    }

public:
    long long largestPerimeter(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        long long peri = findLargestPerimeterStartWithIndex(0, nums);

        return peri == 0 ? -1LL : peri;
    }
};
