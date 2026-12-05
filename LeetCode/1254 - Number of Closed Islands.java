class Solution {
    private int[][] grid;
    private boolean[][] visited;

    private int[] dx = new int[] {0, 0, 1, -1};
    private int[] dy = new int[] {1, -1, 0, 0};

    private boolean isValid(int x, int y) {
        if (x < 0 || x >= grid.length ||  y < 0 || y >= grid[0].length) return false;
        return true;
    }

    private int isClosedIsland(int x, int y) {
        visited[x][y] = true;

        int leftMost = y;
        int rightMost = y;
        int topMost = x;
        int bottomMost = x;

        Queue<int[]> qu = new LinkedList<>();
        qu.offer(new int[] {x, y});

        while (!qu.isEmpty()) {
            int[] cor = qu.poll();

            for (int i = 0; i < 4; ++i) {
                int xx = cor[0] + dx[i];
                int yy = cor[1] + dy[i];

                if (isValid(xx, yy) && !visited[xx][yy] && grid[xx][yy] == 0) {
                    qu.offer(new int[] { xx, yy });
                    visited[xx][yy] = true;

                    leftMost = Math.min(leftMost, yy);
                    rightMost = Math.max(rightMost, yy);
                    topMost = Math.min(topMost, xx);
                    bottomMost = Math.max(bottomMost, xx);
                }
            }
        }

        if (leftMost <= 0 || rightMost >= grid[0].length - 1 ||  topMost <= 0 || bottomMost >= grid.length - 1) return 0;
        return 1;
    }

    public int closedIsland(int[][] grid) {
        this.grid = grid;
        visited = new boolean[grid.length][grid[0].length];

        int count = 0;
        for (int i = 0; i < grid.length; ++i) {
            for (int j = 0; j < grid[0].length; ++j) {
                if (visited[i][j] || grid[i][j] == 1) continue;

                count += isClosedIsland(i, j);
            }
        }

        return count;
    }
}
