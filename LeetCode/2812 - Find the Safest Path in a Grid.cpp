
class Solution {
    class Cordinate {
    public:
        int x;
        int y;
    };

    vector<int> dx = {0, 0, 1, -1};
    vector<int> dy = {1, -1, 0, 0};

    bool isValid(int x, int y, auto& grid) {
        if (x < 0 || x >= grid.size() || y < 0 || y >= grid[0].size()) return false;

        return true;
    }

    bool canMaintainSafenessFactor(int x, int y, auto& grid, int safenessFactor, auto& distance) {
        queue<Cordinate> qu;
        vector<vector<bool>> visited(grid.size(), vector<bool>(grid[0].size(), false));

        qu.push({x, y});
        visited[x][y] = true;

        while (!qu.empty()) {
            auto u = qu.front();
            qu.pop();

            if (distance[u.x][u.y] < safenessFactor) {
                continue;
            }

            if (u.x == grid.size() - 1 && u.y == grid[0].size() - 1) {
                return true;
            }

            for (int i = 0; i < dx.size() && i < dy.size(); ++i) {
                int xx = u.x + dx[i];
                int yy = u.y + dy[i];

                if (isValid(xx, yy, grid) && !visited[xx][yy]) {
                    visited[xx][yy] = true;
                    qu.push({xx, yy});
                }
            }
        }

        return false;
    }

    int getMaximumSafenessFactor(auto& distance, auto& grid) {
        int low = 0;
        int high = 800;

        while (low < high - 5) {
            int mid = (high - low) / 2 + low;
            if (canMaintainSafenessFactor(0, 0, grid, mid, distance)) {
                low = mid;
            } else {
                high = mid;
            }
        }

        for (int i = high; i >= low; --i) {
            if (canMaintainSafenessFactor(0, 0, grid, i, distance)) {
                return i;
            }
        }

        return 0;
    }

    vector<vector<int>> calculateDistanceFromThiefCordinate(auto& thiefCordinate, auto& grid) {
        vector<vector<int>> distance(grid.size(), vector<int>(grid[0].size()));

        queue<Cordinate> qu;
        vector<vector<bool>> visited(grid.size(), vector<bool>(grid[0].size(), false));
        for (auto& cor : thiefCordinate) {
            qu.push(cor);
            distance[cor.x][cor.y] = 0;
            visited[cor.x][cor.y] = true;
        }

        while (!qu.empty()) {
            int sz = qu.size();

            while (sz--) {
                auto u = qu.front();
                qu.pop();

                for (int i = 0; i < dx.size() && i < dy.size(); ++i) {
                    int xx = u.x + dx[i];
                    int yy = u.y + dy[i];

                    if (isValid(xx, yy, grid) && !visited[xx][yy]) {
                        distance[xx][yy] = distance[u.x][u.y] + 1;
                        qu.push({xx, yy});
                        visited[xx][yy] = true;
                    }                
                }
            }
        }

        return distance;
    }

    vector<Cordinate> getTheifCordinates(auto& grid) {
        vector<Cordinate> thiefCordinate;
        for (int i = 0; i < grid.size(); ++i) {
            for (int j = 0; j < grid[0].size(); ++j) {
                if (grid[i][j] == 1) {
                    thiefCordinate.push_back({i, j});
                }
            }
        }

        return thiefCordinate;
    }

public:
    int maximumSafenessFactor(vector<vector<int>>& grid) {
        auto thiefCordinates = getTheifCordinates(grid);
        auto distance = calculateDistanceFromThiefCordinate(thiefCordinates, grid);

        return getMaximumSafenessFactor(distance, grid);
    }
};
