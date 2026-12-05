class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        
        vector<int> dx = {-1, -1, -1, 0, 0, 1, 1, 1};
        vector<int> dy = {-1, 0, 1, -1, 1, -1, 0, 1};
        
        int m = grid.size();
        int n = grid[0].size();
        
        if (grid[0][0] == 1 || grid[m - 1][n - 1] == 1) return -1;
        
        vector<vector<bool>> visited (m, vector<bool>(n, false));
        queue<vector<int>> qu;
        qu.push({0, 0, 1});
        visited[0][0] = true;
        
        while (!qu.empty()) {
            int x = qu.front()[0];
            int y = qu.front()[1];
            int dis = qu.front()[2];
            
            if (x == m - 1 && y == n - 1) return dis;
            
            qu.pop();
            
            for (int i = 0; i < dx.size(); i++) {
                int xx = x + dx[i];
                int yy = y + dy[i];
                
                if (xx < 0 || xx >= m || yy < 0 || yy >= n) continue;
                if (!grid[xx][yy] && !visited[xx][yy]) {
                    qu.push({xx, yy, dis + 1});
                    visited[xx][yy] = true;
                }
            }
        }
        return -1;
    }
};
