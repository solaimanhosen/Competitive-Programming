class Solution {
    static const int MAX_PLAYER = 100000;
public:
    vector<vector<int>> findWinners(vector<vector<int>>& matches) {
        unordered_map<int, int> lostCount;
        unordered_set<int> players;

        for (auto& match : matches) {
            lostCount[match[1]]++;
            players.insert(match[0]);
            players.insert(match[1]);
        }

        vector<vector<int>> result (2, vector<int>());
        for (int player = 1; player <= MAX_PLAYER; player++) {
            if (players.find(player) == players.end()) continue;

            if (lostCount[player] == 0) {
                result[0].push_back(player);
            }
            if (lostCount[player] == 1) {
                result[1].push_back(player);
            }
        }

        return result;
    }
};
