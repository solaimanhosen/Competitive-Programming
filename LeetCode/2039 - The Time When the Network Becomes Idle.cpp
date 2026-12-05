class Solution {
    void BFS(vector<vector<int>>& graph, int src, vector<int>& dist, int n) {
        vector<bool> visited (n, false);
        queue<int> qu;
        
        qu.push(src);
        dist[0] = 0;
        visited[0] = true;
        
        while (!qu.empty()) {
            int u = qu.front();
            
            qu.pop();
            
            for (int v : graph[u]) {
                if (!visited[v]) {
                    qu.push(v);
                    dist[v] = dist[u] + 1;
                    visited[v] = true;
                }
            }
        }
    }
public:
    int networkBecomesIdle(vector<vector<int>>& edges, vector<int>& patience) {
        int n = patience.size();
        vector<vector<int>> graph (n, vector<int>());
        for (int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];
            graph[u].push_back(v);
            graph[v].push_back(u);
        }
        
        vector<int> dist = vector<int>(n, 0);
        BFS(graph, 0, dist, n);
        
        int maxi = INT_MIN;
        for (int i = 0; i < n; i++) {
            dist[i] = dist[i] << 1;
            if (patience[i] >= dist[i]) {
                maxi = max(maxi, dist[i] + 1);
                continue;
            }
            int rem = ((dist[i] - 1) % patience[i]);
            rem++;
            maxi = max(maxi, dist[i] + dist[i] - rem + 1);
        }
        return maxi;
    }
};
