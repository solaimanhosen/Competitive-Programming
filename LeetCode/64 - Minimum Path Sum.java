class Solution {
    private static class Point {
        public int x;
        public int y;

        public Point(int x, int y) {
            this.x = x;
            this.y = y;
        }

        @Override
        public boolean equals(Object object) {
            if (this == object) return true;
            if (object == null || this.getClass() != object.getClass()) return false;

            Point that = (Point) object;
            return this.x == that.x && this.y == that.y;
        }

        @Override
        public int hashCode() {
            return Objects.hash(x, y);
        }
    }

    private int[][] grid;
    private int[][] visited;
    private int[] dx = new int[] {1, 0};
    private int[] dy = new int[] {0, 1};

    private boolean isValidPoint(Point p) {
        if (p.x < 0 || p.x >= grid.length || p.y < 0 || p.y >= grid[0].length) return false;
        return true;
    }

    private int DFS(Point src, Point des) {
        if (visited[src.x][src.y] != -1) return visited[src.x][src.y];

        if (src.x == des.x && src.y == des.y) {
        // if (src == des) {
            return grid[src.x][src.y];
        }

        int minCost = Integer.MAX_VALUE;
        for (int i = 0; i < dx.length; ++i) {
            Point newPoint = new Point(src.x + dx[i], src.y + dy[i]);
            if (!isValidPoint(newPoint)) continue;

            minCost = Math.min(minCost, grid[src.x][src.y] + DFS(newPoint, des));
        }

        return visited[src.x][src.y] = minCost;
    }

    public int minPathSum(int[][] grid) {
        this.grid = grid;
        visited = new int[grid.length][grid[0].length];

        for (int i = 0; i < grid.length; ++i) {
            for (int j = 0; j < grid[0].length; ++j) {
                visited[i][j] = -1;
            }
        }

        return DFS(new Point(0, 0), new Point(grid.length - 1, grid[0].length - 1));
    }
}
