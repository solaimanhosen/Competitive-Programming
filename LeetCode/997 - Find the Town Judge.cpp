class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        unordered_map<int, int> trust_others;
        unordered_map<int, int> trusted_by_others;
        
        for (auto entry : trust) {
            trusted_by_others[entry[1]]++;
            trust_others[entry[0]]++;
        }
        
        for (int i = 1; i <= n; i++) {
            if (trusted_by_others[i] == n - 1 && trust_others[i] == 0) return i;
        }
        return -1;
    }
};
