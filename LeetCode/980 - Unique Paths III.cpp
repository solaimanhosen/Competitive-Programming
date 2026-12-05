
class Solution {
    int* dx = new int[] {0, 0, 1, -1};
    int* dy = new int[] {1, -1, 0, 0};
    int m;
    int n;
    int emptyCount;
    vector<vector<bool>> visited;
    int counter;
    
    bool isValid(int x, int y) {
        if (x < 0 || x >= m || y < 0 || y >= n) return false;
        return true;
    }
    
    void DFS(pair<int, int> src, pair<int, int> dest, int visitedCount, vector<vector<int>>& grid) {

        //cout << "DFS: (" << src.first << ", " << src.second << ")\n";

        if (src.first == dest.first && src.second == dest.second && emptyCount == visitedCount) {
            counter++;
            return;
        }
        //cout << "here" << endl;
        visited[src.first][src.second] = true;
        if (grid[src.first][src.second] == 0) visitedCount++;
        for (int i = 0; i < 4; i++) {
            int x = src.first + dx[i];
            int y = src.second + dy[i];
            //if (!isValid(x, y)) continue;
            //cout << "next: (" << x << "," << y << ")\n";
            if (isValid(x, y) && !visited[x][y] && grid[x][y] != -1) {
                DFS(make_pair(x, y), dest, visitedCount, grid);
            }
        }
        visited[src.first][src.second] = false;
    }

public:
    int uniquePathsIII(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();

        emptyCount = 0;
        pair<int, int> src;
        pair<int, int> dest;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    src.first= i;
                    src.second = j;
                    //cout << "src: (" << i << ", " << j << ")\n";
                } else if (grid[i][j] == 2) {
                    dest.first = i;
                    dest.second = j;
                    //cout << "dest: (" << i << ", " << j << ")\n";
                } else if (grid[i][j] == 0) {
                    emptyCount++;
                }
            }
        }
        
        //cout << "empty square: " << emptyCount << endl;

        counter = 0;
        visited = vector<vector<bool>> (m, vector<bool>(n, false));
        DFS(src, dest, 0, grid);

        return counter;
    }
};
