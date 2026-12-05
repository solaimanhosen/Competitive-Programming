class Solution {
    int* dx = new int[] {0, 0, 1, -1};
    int* dy = new int[] {1, -1, 0, 0};
    
    int row;
    int col;
    
    int isValid(int x, int y) {
        if (x < 0 || x >= row || y < 0 || y >= col) return false;
        return true;
    }
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int newColor) {
        row = image.size();
        col = image[0].size();
        
        vector<vector<int>> visited(row, vector<int>(col, 0));
        queue<pair<int,int>> qu;
        
        qu.push({sr, sc});
        visited[sr][sc] = 1;
        int originalColor = image[sr][sc];
        image[sr][sc] = newColor;
        
        while(!qu.empty()) {
            int x = qu.front().first;
            int y = qu.front().second;
            
            qu.pop();
            
            for (int i = 0; i < 4; i++) {
                int xx = x + dx[i];
                int yy = y + dy[i];
                
                if (isValid(xx, yy) && !visited[xx][yy] && image[xx][yy] == originalColor) {
                    qu.push({xx, yy});
                    visited[xx][yy] = 1;
                    image[xx][yy] = newColor;
                }
            }
        }
        return image;
    }
};
