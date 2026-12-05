class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());

        for (auto x : g) {
            cout << x << " ";
        }
        cout << endl;

        for (auto x : s) {
            cout << x << " ";
        }
        cout << endl;

        int count = 0;
        int j = 0;
        for (int i = 0; i < g.size() && j < s.size(); ++i) {
            while (j < s.size() && g[i] > s[j]) {j++;}
            if (j < s.size() && s[j] >= g[i]) {
                cout << i << " " << j << endl;
                cout << g[i] << " " << s[j] << endl;
                j++;
                count++;
            }
        }

        return count;
    }
};
