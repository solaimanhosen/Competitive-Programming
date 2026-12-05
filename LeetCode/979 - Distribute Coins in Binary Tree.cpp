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
    int moves = 0;

public:
    int distributeCoin(TreeNode* node) {
        if (node == NULL) return 0;

        int leftCoins = distributeCoin(node->left);
        int rightCoins = distributeCoin(node->right);

        moves += abs(leftCoins) + abs(rightCoins);

        return (node->val + leftCoins + rightCoins) - 1;
    }

    int distributeCoins(TreeNode* node) {
        distributeCoin(node);

        return moves;
    }
};
