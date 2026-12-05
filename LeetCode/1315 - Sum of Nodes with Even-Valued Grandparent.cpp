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
    int sum;
    void getSum(TreeNode* node, TreeNode* p, TreeNode* gp) {
        if (node == 0) return;
        if (gp && gp-> val % 2 == 0) sum += node->val;
        
        getSum(node->left, node, p);
        getSum(node->right, node, p);
    }
public:
    int sumEvenGrandparent(TreeNode* root) {
        sum = 0;
        getSum(root, 0, 0);
        return sum;
    }
};
