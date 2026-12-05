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
    int getLeftHeight(TreeNode* root) {
        if (root == 0) return 0;
        return 1 + getLeftHeight(root->left);
    }
    
    int getRightHeight(TreeNode* root) {
        if (root == 0) return 0;
        return 1 + getRightHeight(root->right);
    }
public:
    int countNodes(TreeNode* root) {
        if (root == 0) return 0;
        int leftHeight = getLeftHeight(root->left);
        int rightHeight = getRightHeight(root->right);
        //cout << "Node: " << root->val << endl;
        //cout << "leftHeight: " << leftHeight << endl;
        //cout << "rightHeight " << rightHeight << endl;
        
        if (leftHeight == rightHeight) return pow(2, leftHeight + 1) - 1;
        return 1 + countNodes(root->left) + countNodes(root->right);
    }
};
