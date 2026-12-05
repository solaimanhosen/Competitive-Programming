class Solution {
    
    vector<int> dx = vector<int>({0, 0, 1, -1});
    vector<int> dy = vector<int>({1, -1, 0, 0});
    int m;
    int n;
    
    void BFS(vector<int> cor, vector<vector<bool>>& visited, vector<vector<char>>& board) {
        queue<vector<int>> qu;

        qu.push(cor);
        visited[cor[0]][cor[1]] = true;

        while (!qu.empty()) {
            int x = qu.front()[0];
            int y = qu.front()[1];
            qu.pop();
            
            for (int i = 0; i < 4; i++) {
                int xx = x + dx[i];
                int yy = y + dy[i];
                
                if ((xx >= 0 && xx < m && yy >= 0 && yy < n) && !visited[xx][yy] && board[xx][yy] == 'O') {
                    qu.push({xx, yy});
                    visited[xx][yy] = true;
                }
            }
        }
        
    }
public:
    void solve(vector<vector<char>>& board) {
        m = board.size();
        n = board[0].size();
        
        vector<vector<int>> middle_cordinates;
        vector<vector<int>> border_cordinates;
        
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (board[i][j] == 'X') continue;
                
                if (i == 0 || j == 0 || i == m - 1 || j == n - 1) {
                    border_cordinates.push_back({i, j});
                } else {
                    middle_cordinates.push_back({i, j});
                }

            }
        }
        
        //cout << border_cordinates.size() << endl;
        //cout << middle_cordinates.size() << endl;
        
        vector<vector<bool>> visited (m, vector<bool>(n, false));
        
        for (int i = 0; i < border_cordinates.size(); i++) {
            if (!visited[border_cordinates[i][0]][border_cordinates[i][1]]) {
                BFS(border_cordinates[i], visited, board);
            }
        }
        
        //cout << "here" << endl;
        
        for (int i = 0; i < middle_cordinates.size(); i++) {
            if (!visited[middle_cordinates[i][0]][middle_cordinates[i][1]]) {
                board[middle_cordinates[i][0]][middle_cordinates[i][1]] = 'X';
            }
        }
    }
};
