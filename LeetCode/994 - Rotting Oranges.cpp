class Solution {
    
    int dx[4] = {0, 0, 1, -1};
    int dy[4] = {1, -1, 0, 0};
    
    int BFS(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        
        vector<vector<int>> visited (m, vector<int>(n, 0));
        queue<vector<int>> qu;
        int minutes = 0;
        
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 2) {
                    qu.push({i, j});
                    visited[i][j] = 1;
                    minutes = -1;
                }
            }
        }
        
        
        while (!qu.empty()) {
            int sz = qu.size();
            minutes++;
            //cout << "here" << endl;
            while (sz--) {
                int x = qu.front()[0];
                int y = qu.front()[1];
                
                qu.pop();
                
                for (int i = 0; i < 4; i++) {
                    int xx = x + dx[i];
                    int yy = y + dy[i];
                    
                    if (xx >= 0 && xx < m && yy >= 0 && yy < n && !visited[xx][yy] && grid[xx][yy] == 1) {
                        grid[xx][yy] = 2;
                        qu.push({xx, yy});
                        visited[xx][yy] = 1;
                    }
                }
            }
        }
        //cout << minutes << endl;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    return -1;
                }
            }
        }
        return minutes;
    }
public:
    int orangesRotting(vector<vector<int>>& grid) {
        return BFS(grid);
    }
};
