class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
        unordered_map<int, bool> isParentExists;
        
        for (auto edge : edges) {
            //int u = edge[0];
            int v = edge[1];
            
            isParentExists[v] = true;
        }
        
        vector<int> vertices;
        for (int i = 0; i < n; i++) {
            if (!isParentExists[i]) {
                vertices.emplace_back(i);
            }
        }
        
        return vertices;
    }
};
