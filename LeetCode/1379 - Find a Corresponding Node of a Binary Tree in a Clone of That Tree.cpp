/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    TreeNode* getTargetCopy(TreeNode* original, TreeNode* cloned, TreeNode* target) {
        if (original == 0) return 0;
        
        if (original->val == target->val) return cloned;
        TreeNode* ref = getTargetCopy(original->left, cloned->left, target);
        if (ref != 0) return ref;
        return getTargetCopy(original->right, cloned->right, target);
    }
};
