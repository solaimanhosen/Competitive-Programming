#include <iostream>
#include <queue>

using namespace std;

void BFS(int src, int n, vector<vector<int>>& graph) {
    vector<bool> visited(n + 1, false);
    vector<int> distance(n + 1, -1);
    queue<int> qu;
    
    qu.push(src);
    visited[src] = true;
    distance[src] = 0;
    
    while (!qu.empty()) {
        int u = qu.front();
        qu.pop();
        
        for (auto v : graph[u]) {
            if (!visited[v]) {
                qu.push(v);
                visited[v] = true;
                distance[v] = distance[u] + 6;
            }
        }
    }
    
    for (int i = 1; i <= n; i++) {
        if (i == src) continue;
        cout << distance[i] << " ";
    }
    cout << endl;
}

int main() {
    
    int q;
    cin >> q;
    
    for (int i = 0; i < q; i++) {
        int n, e;
        cin >> n >> e;
        vector<vector<int>> graph(n + 1);
        
        int u, v;
        for (int i = 1; i <= e; i++) {
            cin >> u >> v;
            graph[u].push_back(v);
            graph[v].push_back(u);
        }
        int src;
        cin >> src;
        BFS(src, n, graph);
    }

    return 0;
}
