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
#define null 0
class Solution {
    TreeNode* merge(TreeNode* left, TreeNode* right) {
        if (left == null && right == null) return null;
        else if (left == null) return right;
        else if (right == null) return left;
        
        if (right->val < left->val) {
            swap(left, right);
        }
        right->left = merge(left, right->left);
        return right;
    }
public:
    TreeNode* deleteNode(TreeNode* root, int key) {
        if (root == null) return null;
        if (key > root->val) {
            root->right = deleteNode(root->right, key);
        } else if (key < root->val) {
            root->left = deleteNode(root->left, key);
        } else {
            TreeNode* temp = root;
            root = merge(root->left, root->right);
            delete temp;
        }
        return root;
    }
};
