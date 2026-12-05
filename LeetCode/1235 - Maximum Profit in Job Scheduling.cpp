class Solution {
public:
    int jobScheduling(vector<int>& startTime, vector<int>& endTime, vector<int>& profit) {
        vector<vector<int>> jobs;
        for (int i = 0; i < startTime.size(); ++i) {
            jobs.push_back({startTime[i], endTime[i], profit[i]});
        }

        sort(jobs.begin(), jobs.end());

        vector<int> dp = vector<int>(jobs.size(), -1);
        dp[jobs.size() - 1] = jobs[jobs.size() - 1][2];

        for (int i = jobs.size() - 2; i >= 0; --i) {
            vector<int> job({jobs[i][1], 0, 0});
            int pos = lower_bound(jobs.begin(), jobs.end(), job) - jobs.begin();
            dp[i] = max(dp[i + 1], jobs[i][2] + (pos < jobs.size() ? dp[pos] : 0));
        }

        return dp[0];
    }
};
