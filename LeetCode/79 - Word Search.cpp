class Solution {
    int m;
    int n;
    
    int* dx = new int[] {0, 0, 1, -1};
    int* dy = new int[] {1, -1, 0, 0};
    
    vector<vector<char>> mBoard;
    string mWord;
    
    bool isValid(int x, int y) {
        if (x < 0 || x >= m || y < 0 || y >= n) return false;
        return true;
    }
    
    bool isExist(int x, int y, int index, vector<vector<bool>>& visited) {
        int wordLen = mWord.length();
        if (index == wordLen) return true;
        
        for (int i = 0; i < 4; i++) {
            int xx = x + dx[i];
            int yy = y + dy[i];
            
            if (isValid(xx, yy) && !visited[xx][yy] && mBoard[xx][yy] == mWord[index]) {
                visited[xx][yy] = true;
                if (isExist(xx, yy, index + 1, visited)) return true;
                visited[xx][yy] = false;
            }
        }
        return false;
    }
public:
    bool exist(vector<vector<char>>& board, string word) {
        m = board.size();
        n = board[0].size();
        mBoard = board;
        mWord = word;
        vector<vector<bool>> visited (m, vector<bool>(n, false));
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (board[i][j] == word[0]) {
                    visited[i][j] = true;
                    if (isExist(i, j, 1, visited)) {
                        return true;
                    }
                    visited[i][j] = false;
                }
            }
        }
        return false;
    }
};
