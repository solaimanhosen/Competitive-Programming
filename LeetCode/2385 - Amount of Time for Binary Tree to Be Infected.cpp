/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
    void generateGraph(TreeNode* node, auto& graph) {
        if (node == 0) return;
        if (node->left != 0) {
            graph[node->val].push_back(node->left->val);
            graph[node->left->val].push_back(node->val);
        }
        if (node->right != 0) {
            graph[node->val].push_back(node->right->val);
            graph[node->right->val].push_back(node->val);
        }
        generateGraph(node->left, graph);
        generateGraph(node->right, graph);
    }

    int findNumberOfTime(auto& graph, int start) {

        unordered_map<int, bool> visited;
        queue<pair<int, int>> qu;
        int maxi = 0;

        qu.push({start, 0});
        visited[start] = true;

        while (!qu.empty()) {
            int u = qu.front().first;
            int depth = qu.front().second;
            qu.pop();

            maxi = max(maxi, depth);

            for (int v : graph[u]) {
                if (!visited[v]) {
                    visited[v] = true;
                    qu.push({v, depth + 1});
                }
            }
        }

        return maxi;
    }

public:
    int amountOfTime(TreeNode* root, int start) {
        unordered_map<int, vector<int>> graph;

        generateGraph(root, graph);
        
        return findNumberOfTime(graph, start);
    }
};
