class Solution {
    private int[][] grid;
    private boolean[][] visited;

    private int[] dx = new int[] {0, 0, 1, -1};
    private int[] dy = new int[] {1, -1, 0, 0};

    private boolean isValid(int x, int y) {
        if (x < 0 || x >= grid.length || y < 0 || y >= grid[0].length) return false;
        return true;
    }

    private boolean isBoundaryCell(int x, int y) {
        if (x == 0 || x == grid.length - 1 || y == 0 || y == grid[0].length - 1) return true;
        return false;
    }

    private int walk(int x, int y) {
        int ones = 1;
        visited[x][y] = true;

        Queue<int[]> qu = new LinkedList<>();
        qu.offer(new int[] {x, y});

        while (!qu.isEmpty()) {
            int[] u = qu.poll();

            for (int i = 0; i < dx.length; ++i) {
                int xx = u[0] + dx[i];
                int yy = u[1] + dy[i];

                if (isValid(xx, yy) && grid[xx][yy] == 1 && !visited[xx][yy]) {
                    ones++;
                    qu.offer(new int[] {xx, yy});
                    visited[xx][yy] = true;
                }
            }
        }

        return ones;
    }

    public int numEnclaves(int[][] grid) {
        this.grid = grid;
        visited = new boolean[grid.length][grid[0].length];

        int totalOnes = 0;
        int visitedOnes = 0;
        for (int i = 0; i < grid.length; ++i) {
            for (int j = 0; j < grid[0].length; ++j) {
                if (grid[i][j] == 1) {
                    totalOnes++;

                    if (!visited[i][j] && isBoundaryCell(i, j)) {
                        visitedOnes += walk(i, j);
                    }
                }
            }
        }

        return totalOnes - visitedOnes;
    }
}
