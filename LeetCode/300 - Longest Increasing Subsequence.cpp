class Solution {
public:
    static const int MAX_SIZE = 2500;

private:
    int dp[MAX_SIZE + 1];

    int getLengthOfLIS(int index, vector<int>& nums) {
        if (index >= nums.size()) return 1;
        if (dp[index] != -1) return dp[index];

        int maxi = 1;
        for (int i = index + 1; i < nums.size(); ++i) {
            if (nums[index] < nums[i]) {
                maxi = max(maxi, 1 + getLengthOfLIS(i, nums));
            }
        }

        return dp[index] = maxi;
    }

public:
    int lengthOfLIS(vector<int>& nums) {
        fill(dp, dp + MAX_SIZE, -1);

        int maxi = INT_MIN;
        for (int i = 0; i < nums.size(); ++i) {
            maxi = max(maxi, getLengthOfLIS(i, nums));
        }

        return maxi;
    }
};
