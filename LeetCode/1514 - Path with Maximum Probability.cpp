class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb, int s, int e) {
        vector<double> prob(n, 0.0);
        prob[s] = 1.0;

        for (int i = 0; i < n; ++i) {
            bool isRelaxed = false;
            for (int j = 0; j < edges.size(); ++j) {
                int u = edges[j][0];
                int v = edges[j][1];

                if (prob[u] != 0.0 && prob[u] * succProb[j] > prob[v]) {
                    prob[v] = prob[u] * succProb[j];
                    isRelaxed = true;
                }
                if (prob[v] != 0.0 && prob[v] * succProb[j] > prob[u]) {
                    prob[u] = prob[v] * succProb[j];
                    isRelaxed = true;
                }
            }
            if (!isRelaxed) break;
        }

        return prob[e];
    }
};
