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
    void getLeafNodes(TreeNode* root, auto& nodes) {
        if (root->left == 0 && root->right == 0) {
            nodes.push_back(root->val);
            return;
        }

        if (root->left != 0) getLeafNodes(root->left, nodes);
        if (root->right != 0) getLeafNodes(root->right, nodes);
    }

public:
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int> leafNodes1, leafNodes2;
        getLeafNodes(root1, leafNodes1);
        getLeafNodes(root2, leafNodes2);

        if (leafNodes1.size() != leafNodes2.size()) return false;

        for (int i = 0; i < leafNodes1.size(); ++i) {
            if (leafNodes1[i] != leafNodes2[i]) return false;
        }

        return true;
    }
};
