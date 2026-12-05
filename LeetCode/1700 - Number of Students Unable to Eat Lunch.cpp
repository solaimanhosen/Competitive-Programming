class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        queue<int> qu;
        for (auto s : students) {
            qu.push(s);
        }

        int index = 0;
        while (!qu.empty() && index < sandwiches.size()) {
            int sz = qu.size();
            for (int i = 0; i < sz; ++i) {
                int top = qu.front();
                qu.pop();
                if (top == sandwiches[index]) {
                    index++;
                } else {
                    qu.push(top);
                }
            }
            if (sz == qu.size()) {
                return qu.size();
            }
        }

        return qu.size();
    }
};
