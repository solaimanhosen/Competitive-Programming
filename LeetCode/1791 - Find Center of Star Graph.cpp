#include <vector>
class Solution {
    void reset(int arr[], int n) {
        for (int i = 0; i < n; i++) {
            arr[i] = 0;
        }
    }
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size() + 1;
        int edgeCount[n + 1];
        reset(edgeCount, n + 1);
        
        for (int i = 0; i < edges.size(); i++) {
            edgeCount[edges[i][0]]++;
            edgeCount[edges[i][1]]++;
        }
        
        for (int i = 1; i <= n; i++) {
            if (edgeCount[i] == n - 1) {
                return i;
            }
        }
        return 0;
    }
};
