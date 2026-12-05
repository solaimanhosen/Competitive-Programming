class Solution {
    
    struct compare {
        bool operator() (const vector<int>& a, const vector<int>& b) {
            return (a[0] > b[0]);
        }
    };
    
    int length;
    int edgeCost;
    int changeTime;
    
    int BFS(vector<vector<int>>& graph, int src, int dest) {
        priority_queue< vector<int>, vector<vector<int>>, compare > qu;
        vector<int> freq (length, 0);
        vector<int> visitedTime (length, 0);
        
        qu.push({0, src});
        freq[src]++;
        visitedTime[src] = 0;
        
        while (!qu.empty()) {
            int node_time = qu.top()[0];
            int u = qu.top()[1];
            qu.pop();
            
            int isRed = node_time / changeTime;
            if (isRed % 2 != 0) {
                node_time = (isRed + 1) * changeTime;
            }
            node_time += edgeCost;
            for (int& v : graph[u]) {
                if (visitedTime[v] != node_time && freq[v] < 2) {
                    qu.push({node_time, v});
                    visitedTime[v] = node_time;
                    freq[v]++;
                    
                    if (v == dest && freq[v] == 2) return visitedTime[v];
                }
            }
        }
        return 0;
    }
public:
    int secondMinimum(int n, vector<vector<int>>& edges, int time, int change) {
        length = n;
        edgeCost = time;
        changeTime = change;
        
        vector<vector<int>> graph (n, vector<int>());
        for (auto& x : edges) {
            int u = x[0];
            int v = x[1];
            graph[u-1].push_back(v-1);
            graph[v-1].push_back(u-1);
        }
        return BFS(graph, 0, n-1);
    }
};
