class Solution {
public:
    string convert(string s, int numRows) {
        vector<vector<char>> grid = vector<vector<char>>(numRows);

        int index = 0;
        int col = 0;
        while (index < s.length()) {
            for (int i = 0; i < numRows && index < s.length(); ++i) {
                grid[i].push_back(s[index++]);
            }

            for (int i = numRows - 2; i > 0 && index < s.length(); i--) {
                grid[i].push_back(s[index++]);
            }
        }

        string result = "";
        for (int i = 0; i < grid.size(); ++i) {
            for (char ch : grid[i]) {
                result += ch;
            }
        }
        return result;
    }
};
