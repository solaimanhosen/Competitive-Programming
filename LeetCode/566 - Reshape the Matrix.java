class Solution {
    public int[][] matrixReshape(int[][] mat, int r, int c) {
        int m = mat.length;
        int n = mat[0].length;
        
        if (m * n != r * c) return mat;
        
        int[][] newMat = new int[r][c];
        int nr = 0;
        int nc = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (nc >= c) {
                    nc = 0;
                    nr++;
                }
                newMat[nr][nc++] = mat[i][j];
            }
        }
        return newMat;
    }
}
