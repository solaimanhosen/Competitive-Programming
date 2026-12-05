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
    void traverseBST(TreeNode* node, set<int>* sortedSet) {
        if (node == NULL) return;

        sortedSet->insert(node->val);
        traverseBST(node->left, sortedSet);
        traverseBST(node->right, sortedSet);
    }
public:
    int minDiffInBST(TreeNode* root) {
        if (root == NULL) return 0;

        set<int>* sortedSet = new set<int>();
        traverseBST(root, sortedSet);

        int prev = -1000000;
        int min_diff = INT_MAX;
        for (int num : (*sortedSet)) {
            min_diff = min(min_diff, abs(prev - num));
            prev = num;
        }

        delete sortedSet;

        return min_diff;
    }
};
