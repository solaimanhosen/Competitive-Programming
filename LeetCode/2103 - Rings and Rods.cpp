class Solution {
public:
    int countPoints(string rings) {
        
        unordered_map<int, vector<char>> mm;
        for (int i = 0; i < rings.size(); i+=2) {
            char ringColor = rings[i];
            int rod = rings[i + 1] - '0';
            
            mm[rod].push_back(ringColor);
        }
        
        int result = 0;
        for (int i = 0; i < 10; i++) {
            int count = 0;
            vector<bool> visited (3, false);
            for (int j = 0; j < mm[i].size(); j++) {
                if (mm[i][j] == 'R' && !visited[0]) {
                    count++;
                    visited[0] = true;
                } else if (mm[i][j] == 'G' && !visited[1]) {
                    count++;
                    visited[1] = true;
                } else if (mm[i][j] == 'B' && !visited[2]) {
                    count++;
                    visited[2] = true;
                }
            }
            if (count == 3) result++;
        }
        return result;
    }
};
