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
    unordered_map<int, int> imap;
    
    TreeNode* buildTree(vector<int>& inorder, int l, int r, vector<int>& postorder, int& p_index) {
        if (l > r) return null;
        if (l == r) {
            p_index -= 1;
            return new TreeNode(inorder[l]);
        }
        if (p_index < 0) return null;

        int key = postorder[p_index];
        p_index -= 1;
        int i_mid = imap[key];

        TreeNode* root = new TreeNode(key);
        root->right = buildTree(inorder, i_mid + 1, r, postorder, p_index);
        root->left = buildTree(inorder, l, i_mid - 1, postorder, p_index);

        return root;
    }
public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        for (int i = 0; i < inorder.size(); i++) {
            imap[inorder[i]] = i;
        }        
        // for (int i = 0; i < postorder.size(); i++) {
        //     pmap[postorder[i]] = i;
        // }
        int postIndex = postorder.size() - 1;
        //return buildTree(inorder, 0, inorder.size() - 1, postorder, 0, postorder.size() - 1);
        return buildTree(inorder, 0, inorder.size() - 1, postorder, postIndex);
    }
};
