#include <vector>
#include <unordered_set>
#include <unordered_map>
#include <algorithm>

class Solution {
public:
    int dfs(int u, std::unordered_map<int, std::vector<int>>& graph, std::unordered_map<int, bool>& visited) {
        int ct = 1;
        visited[u] = true;

        for (int v : graph[u]) {
            if (!visited[v]) {
                ct += dfs(v, graph, visited);
            }
        }

        return ct;
    }

    void addEdge(std::unordered_map<int, std::vector<int>>& graph, int u, int v) {
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    int longestConsecutive(std::vector<int>& nums) {
        std::unordered_set<int> seen;
        std::unordered_map<int, std::vector<int>> graph;

        for (int num : nums) {
            seen.insert(num);
            if (seen.count(num - 1)) {
                addEdge(graph, num, num - 1);
            }
            if (seen.count(num + 1)) {
                addEdge(graph, num, num + 1);
            }
        }

        std::unordered_map<int, bool> visited;
        int maxi = 0;
        for (int num : nums) {
            if (!visited[num]) {
                int ct = dfs(num, graph, visited);
                maxi = std::max(maxi, ct);
            }
        }

        return maxi;
    }
};
