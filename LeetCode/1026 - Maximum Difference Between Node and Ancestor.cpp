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
    int maxi;

    void maxAncestorDiff(TreeNode* node, int mx, int mn) {
        if (node == 0) return;

        maxi = max(maxi, abs(node->val - mx));
        maxi = max(maxi, abs(node->val - mn));

        maxAncestorDiff(node->left, max(mx, node->val), min(mn, node->val));
        maxAncestorDiff(node->right, max(mx, node->val), min(mn, node->val));
    }
public:
    int maxAncestorDiff(TreeNode* root) {
        maxi = 0;
        maxAncestorDiff(root, root->val, root->val);

        return maxi;
    }
};
