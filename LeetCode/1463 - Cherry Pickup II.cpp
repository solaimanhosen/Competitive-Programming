

class Solution {
    template<class T>
    class HashCode {
    public:
        static const int MOD = 1e9 + 7;

        int operator()(const T& list) const {
            long hashCode = 1L;
            for (int e : list) {
                hashCode = ((31 * hashCode) % MOD + e) % MOD;
            }

            return (int) hashCode;
        }
    };

    unordered_map< vector<int>, int, HashCode<vector<int>> > lookup;
    int rows;
    int cols;

    vector<int> dx = {-1, 0, 1};

    bool isValid(int x, int y) {
        if (x < 0 || y < 0 || x >= rows || y >= cols) return false;
        return true;
    }

    int getMaximumCherryCollection(int x1, int y1, int x2, int y2, auto& grid) {
        if (!isValid(x1, y1) || !isValid(x2, y2)) return 0;

        vector<int> row = {x1, y1, y2};

        if (lookup.find(row) != lookup.end()) return lookup[row];

        int cherry = grid[x1][y1];
        if (x1 != x2 || y1 != y2) {
            cherry += grid[x2][y2];
        }

        int maxi = 0;
        for (int i = 0; i < dx.size(); ++i) {
            for (int j = 0; j < dx.size(); ++j) {
                maxi = max(
                        maxi, 
                        getMaximumCherryCollection(x1 + 1, y1 + dx[i], x2 + 1, y2 + dx[j], grid)
                );
            }
        }

        return lookup[row] = maxi + cherry;
    }

public:
    int cherryPickup(vector<vector<int>>& grid) {
        rows = grid.size();
        cols = grid[0].size();

        return getMaximumCherryCollection(0, 0, 0, cols - 1, grid);
    }
};
