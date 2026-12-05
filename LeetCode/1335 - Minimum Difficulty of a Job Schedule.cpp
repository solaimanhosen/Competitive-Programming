class Solution {
    static const int INF = 1000000;

    int dp[11][301][1001];

    int minDifficulty(int id, int d, int index, int sum, auto& jobDifficulty) {
        if (index >= jobDifficulty.size() && id >= d) return 0;
        if (index >= jobDifficulty.size() || id >= d) return INF;

        if (dp[id][index][sum] != -1) return dp[id][index][sum];

        int ret1 = minDifficulty(id, d, index + 1,
                max(sum, jobDifficulty[index]), jobDifficulty);

        int ret2 = max(sum, jobDifficulty[index]) + minDifficulty(
                id + 1, d, index + 1, 0, jobDifficulty);

        return dp[id][index][sum] = min(ret1, ret2);
    }
public:
    int minDifficulty(vector<int>& jobDifficulty, int d) {
        if (d > jobDifficulty.size()) return -1;

        for (int i = 0; i < 11; ++i) {
            for (int j = 0; j < 301; ++j) {
                for (int k = 0; k < 1001; ++k) {
                    dp[i][j][k] = -1;
                }
            }
        }

        return minDifficulty(0, d, 0, 0, jobDifficulty);
    }
};
