class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int start, int end) {
        if (start == end) return true;

        vector<vector<int>> graph = vector<vector<int>>(n);
        
        for (auto edge : edges) {
            graph[edge[0]].push_back(edge[1]);
            graph[edge[1]].push_back(edge[0]);
        }
        
        vector<int> visited (n, 0);
        queue <int> qu;
        
        qu.push(start);
        visited[start] = 1;
        
        while (!qu.empty()) {
            int u = qu.front();
            qu.pop();
            
            for (auto v : graph[u]) {
                if (!visited[v]) {
                    if (v == end) return true;
                    qu.push(v);
                    visited[v] = 1;
                }
            }
        }
        return false;
    }
};
