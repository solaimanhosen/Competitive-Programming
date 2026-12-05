class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {

        vector<vector<vector<int>>> graph (n);

        for (auto flight : flights) {
            int u = flight[0];
            int v = flight[1];
            int price = flight[2];

            graph[u].push_back({v, price});
        }

        queue<vector<int>> qu;
        qu.push({src, 0, 0});

        int min_price = INT_MAX;
        vector<int> costs(n, INT_MAX);

        while (!qu.empty()) {
            auto u = qu.front();
            qu.pop();

            if (u[0] == dst) min_price = min(min_price, u[1]);
            if (u[2] >= k + 1) continue;

            for (auto v : graph[u[0]]) {
                if (costs[v[0]] > u[1] + v[1]) {
                    costs[v[0]] = u[1] + v[1];
                    qu.push({v[0], u[1] + v[1], u[2] + 1});
                }
            }
        }

        return min_price == INT_MAX ? -1 : min_price;
    }
};
