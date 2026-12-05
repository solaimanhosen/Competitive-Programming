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
    void find(TreeNode* root, int parent, int value, int depth, vector<int>& result) {
        if (root == 0) return;
        if (root->val == value) {
            result.push_back(parent);
            result.push_back(depth);
            return;
        }
        find(root->left, root->val, value, depth + 1, result);
        if (result.size() == 2) return;
        find(root->right, root->val, value, depth + 1, result);
    }
public:
    bool isCousins(TreeNode* root, int x, int y) {
        vector<int> xx;
        vector<int> yy;
        find(root, -1, x, 0, xx);
        find(root, -1, y, 0, yy);
        
        if (xx[0] != yy[0] && xx[1] == yy[1]) {
            return true;
        }
        return false;
    }
};
