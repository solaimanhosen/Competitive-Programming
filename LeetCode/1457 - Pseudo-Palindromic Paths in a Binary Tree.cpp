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
    int findPalindromicPath(TreeNode* node, int counter[]) {
        counter[node->val]++;
        if (node->left == 0 && node->right == 0) {
            int oddCount = 0;
            for (int i = 1; i < 10; ++i) {
                if (counter[i] & 1) oddCount++;
            }
            counter[node->val]--;

            return oddCount <= 1;
        }

        int ret = 0;
        if (node->left != 0) {
            ret += findPalindromicPath(node->left, counter);
        }
        if (node->right != 0) {
            ret += findPalindromicPath(node->right, counter);
        }
        counter[node->val]--;

        return ret;
    }

public:
    int pseudoPalindromicPaths (TreeNode* root) {
        if (root == 0) return 0;

        int counter[10];
        fill(counter, counter + 10, 0);

        return findPalindromicPath(root, counter);
    }
};
