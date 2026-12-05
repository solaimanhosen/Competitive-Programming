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
class BST {
    TreeNode* root;
public:
    BST() {
        root = 0;
    }
    TreeNode* getRoot() {
        return root;
    }
    
    void insert(int value) {
        if (root == 0) {
            root = new TreeNode(value);
            return;
        }
        
        TreeNode* curr = root;
        TreeNode* parent = 0;
        while (curr) {
            parent = curr;
            if ((*curr).val <= value) {
                curr = (*curr).right;
            } else {
                curr = (*curr).left;
            }
        }
        
        if ((*parent).val <= value) (*parent).right = new TreeNode(value);
        else (*parent).left = new TreeNode(value);
    }
};


class Solution {
    
public:
    Solution () {
    }
    
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        BST* bst = new BST();
        for (int i = 0; i < preorder.size(); i++) {
            (*bst).insert(preorder[i]);
        }
        return (*bst).getRoot();
    }
};
