/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
    Node* nodeInDepth[15];
public:
    Node* connect(Node* root, int depth = 0) {
        if (root == 0) return 0;
        
        connect(root->right, depth + 1);
        connect(root->left, depth + 1);
        
        if (nodeInDepth[depth] != 0) root->next = nodeInDepth[depth];
        nodeInDepth[depth] = root;
        
        return root;
    }
};
