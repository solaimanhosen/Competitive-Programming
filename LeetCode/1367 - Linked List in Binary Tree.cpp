/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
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
    unordered_map<ListNode*, unordered_map<TreeNode*, bool>> lookup;
    bool isPossible(ListNode* head, ListNode* listNode, TreeNode* treeNode) {
        if (listNode == NULL) return true;
        if (treeNode == NULL) return false;

        if (lookup.contains(listNode) && lookup[listNode].contains(treeNode)) {
            return lookup[listNode][treeNode];
        }

        bool ret = false;
        if (treeNode->val == listNode->val) {
            ret = isPossible(head, listNode->next, treeNode->left) || isPossible(head, listNode->next, treeNode->right);
        }

        return lookup[listNode][treeNode] = ret || isPossible(head, head, treeNode->left) || isPossible(head, head, treeNode->right);
    }

public:
    bool isSubPath(ListNode* head, TreeNode* root) {
        return isPossible(head, head, root);
    }
};
