class Solution {
    int* dx = new int[4] {0, 0, 1, -1};
    int* dy = new int[4] {1, -1, 0, 0};
    
    int BFS(vector<vector<int>>& grid, int i, int j) {
        int perimeter = 0;
        int m = grid.size();
        int n = grid[0].size();
        
        vector<vector<int>> visited (m+10, vector<int>(n+10, 0));
        queue<pair<int, int>> qu;
        
        qu.push({i, j});
        visited[i][j] = 1;
        
        int step = 0;
        
        while (!qu.empty()) {
            int sz = qu.size();
            //cout << "step: " << step++ << endl;
            //cout << "size: " << sz << endl << endl;
            while (sz--) {
                int x = qu.front().first;
                int y = qu.front().second;
                
                qu.pop();
                
                //cout << "parent: " << x << " " << y << endl; 

                int count = 0;
                //cout << "child: " << endl;

                for (int i = 0; i < 4; i++) {
                    int xx = x + dx[i];
                    int yy = y + dy[i];
                    //cout << i << ": " << xx << " " << yy << " ";

                    if (xx < 0 || xx >= m || yy < 0 || yy >= n) {
                        count++;
                    } else if (grid[xx][yy] == 1 && visited[xx][yy] == 0) {
                        visited[xx][yy] = 1;
                        //cout << xx << " " << yy;
                        qu.push({xx, yy});
                    } else if (grid[xx][yy] == 0) {
                        count++;
                    }
                    //cout << endl;
                }
                //cout << "count: " << count << endl;
                perimeter += count;
                //cout << endl;
            }
        }
        
        return perimeter;
    }
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                if (grid[i][j] == 1) {
                    return BFS(grid, i, j);
                }
            }
        }
        return 0;
    }
};
