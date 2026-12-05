class Solution {
    
    vector<bool> canReachDest;
    vector<bool> visited;
    vector<int> path;
    vector<vector<int>> paths;
    
    bool DFS(int src, int dest, vector<vector<int>>& graph) {
        if (!canReachDest[src]) return false;

        if (src == dest) {
            path.push_back(dest);
            paths.push_back(path);
            path.pop_back();
            return true;
        }

        visited[src] = true;
        path.push_back(src);
        
        int tried = 0;
        int failed = 0;
        for (auto v : graph[src]) {
            if (!visited[v]) {
                tried++;
                bool res = DFS(v, dest, graph);
                if (!res) failed++;
            }
        }
        visited[src] = false;
        path.pop_back();
        
        return canReachDest[src] = tried != failed;
    }
public:
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        int nodes = graph.size();
        
        visited = vector<bool>(nodes, false);
        canReachDest = vector<bool>(nodes, true);
        DFS(0 , nodes - 1, graph);
        
        return paths;
    }
};
