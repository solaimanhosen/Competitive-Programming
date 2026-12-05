class Solution {
    static class Player {
    public:
        int age;
        int score;
    };

public:
    int bestTeamScore(vector<int>& scores, vector<int>& ages) {
        vector<Player> players;
        for (int i = 0; i < scores.size(); ++i) {
            players.push_back({ages[i], scores[i]});
        }

        sort(players.begin(), players.end(), [](Player a, Player b) {
            if (a.age == b.age) return a.score < b.score;
            return a.age < b.age;
        });

        vector<int> dp = vector<int>(scores.size(), 0);
        int maxi = INT_MIN;
        for (int i = 0; i < players.size(); ++i) {
            dp[i] = players[i].score;
            for (int j = 0; j < i; ++j) {
                if (players[j].score <= players[i].score) {
                    dp[i] = max(dp[i], dp[j] + players[i].score);
                }
            }
            maxi = max(maxi, dp[i]);
        }

        return maxi;
    }
};
