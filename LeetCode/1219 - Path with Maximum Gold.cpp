class Solution {
    vector<int> dx = {0, 0, 1, -1};
    vector<int> dy = {1, -1, 0, 0};

    void reset(auto& visited) {
        for (int i = 0; i < visited.size(); ++i) {
            for (int j = 0; j < visited[0].size(); ++j) {
                visited[i][j] = false;
            }
        }
    }

    bool isValid(int x, int y, auto& grid) {
        if (x < 0 || x >= grid.size() || y < 0 || y >= grid[0].size()) return false;

        return true;
    }

    int collectMaximumGold(int x, int y, auto& grid, auto& visited, int taken) {
        if (!isValid(x, y, grid) || taken >= 25) return 0;

        int maxi = 0;
        for (int i = 0; i < 4; ++i) {
            int xx = x + dx[i];
            int yy = y + dy[i];

            if (!isValid(xx, yy, grid) || visited[xx][yy] || grid[xx][yy] == 0) continue;
            visited[xx][yy] = true;
            maxi = max(maxi, collectMaximumGold(xx, yy, grid, visited, taken + 1));
            visited[xx][yy] = false;
        }

        return maxi + grid[x][y];
    }

public:
    int getMaximumGold(vector<vector<int>>& grid) {
        int maxi = 0;
        vector<vector<bool>> visited(grid.size(), vector<bool>(grid[0].size()));
        for (int i = 0; i < grid.size(); ++i) {
            for (int j = 0; j < grid[0].size(); ++j) {
                if (grid[i][j] > 0) {
                    reset(visited);
                    visited[i][j] = true;
                    maxi = max(maxi, collectMaximumGold(i, j, grid, visited, 0));
                    // visited[i][j] = false;
                }
            }
        }

        return maxi;
    }
};
