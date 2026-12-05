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
    const int MAX_NODE = 10001;
    void findBottomLeft(TreeNode* node, int depth, int& max_depth, int& left_value) {
        if (node == NULL) return;

        if (depth >= max_depth) {
            max_depth = depth;
            left_value = node->val;
        }

        findBottomLeft(node->right, depth + 1, max_depth, left_value);
        findBottomLeft(node->left, depth + 1, max_depth, left_value);
    }

public:
    int findBottomLeftValue(TreeNode* root) {
        vector<int> depth = vector<int>(MAX_NODE, -1);
        int max_depth = -1;
        int left_value = 0;
        findBottomLeft(root, 0, max_depth, left_value);

        return left_value;
    }
};
