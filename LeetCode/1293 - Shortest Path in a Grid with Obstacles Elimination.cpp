class Solution {
    
    int row;
    int col;
    
    int* dx = new int[] {0, 0, 1, -1};
    int* dy = new int[] {1, -1, 0, 0};
    
    int visited[41][41];
    
    void init(int m, int n) {
        row = m;
        col = n;
        std::fill(&visited[0][0], &visited[m][n], -1);
    }
    
    bool isValid(int m, int n) {
        if (m < 0 || m >= row || n < 0 || n >= col) return false;
        return true;
    }
    
public:
    int shortestPath(vector<vector<int>>& grid, int k) {
        init(grid.size(), grid[0].size());
        
        queue<vector<int>> qu;
        qu.push({0, 0, 0, k});
        
        while(!qu.empty()) {
            vector<int> curr = qu.front();
            qu.pop();
            
            int x = curr[0];
            int y = curr[1];
            
            int costSoFar = curr[2];
            int numOfObstacleCanBeRemoved = curr[3];
            
            if (x == row - 1 && y == col - 1) return costSoFar;
            
            if (grid[x][y] == 1) {
                if (numOfObstacleCanBeRemoved > 0) {
                    numOfObstacleCanBeRemoved--;
                } else {
                    continue;
                }
            }
            
            if (visited[x][y] != -1 && visited[x][y] >= numOfObstacleCanBeRemoved) continue;
            
            visited[x][y] = numOfObstacleCanBeRemoved;
            
            
            for (int i = 0; i < 4; i++) {
                int xx = x + dx[i];
                int yy = y + dy[i];
                
                if (isValid(xx, yy)) {
                    qu.push({xx, yy, costSoFar + 1, numOfObstacleCanBeRemoved});
                }
            }
        }        
        
        return -1;
    }
};
