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
    void getSum(TreeNode* root, int depth, int& maxDepth, int& sum) {
        if (root == 0) return;
        getSum(root->left, depth + 1, maxDepth, sum);
        getSum(root->right, depth + 1, maxDepth, sum);
        
        if (depth > maxDepth) {
            maxDepth = depth;
            sum = root->val;
        }
        else if (depth == maxDepth) {
            sum += root->val;
        }
    }
public:
    int deepestLeavesSum(TreeNode* root) {
        int maxDepth = 0;
        int sum = 0;
        
        getSum(root, 0, maxDepth, sum);
        return sum;
    }
};
