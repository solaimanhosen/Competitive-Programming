#include <ranges>
#include <typeinfo>

class Solution {
public:
    vector<int> findAllPeople(int n, vector<vector<int>>& meetings, int firstPerson) {
        unordered_map<int, vector<pair<int, int>>> graph;

        for (auto& meeting : meetings) {
            int x = meeting[0], y = meeting[1], time = meeting[2];
            graph[x].push_back({y, time});
            graph[y].push_back({x, time});
        }

        queue<pair<int, int>> qu;
        qu.push({0, 0});
        qu.push({firstPerson, 0});

        vector<int> hasSecret (n, INT_MAX);
        hasSecret[0] = 0;
        hasSecret[firstPerson] = 0;

        while (!qu.empty()) {
            auto [u, u_time] = qu.front();
            qu.pop();

            for (auto [v, v_time] : graph[u]) {
                if (u_time > v_time || hasSecret[v] <= v_time) continue;

                qu.push({v, v_time});
                hasSecret[v] = v_time;
            }

        }

        vector<int> res;
        for (int i = 0; i < hasSecret.size(); ++i) {
            if (hasSecret[i] < INT_MAX) res.push_back(i);
        }

        // auto res = std::ranges::views::filter(hasSecret, [](int e) {
        //     return e != INT_MAX;
        // });

        return res;
    }
};
