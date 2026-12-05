
/*The tree node has data, left child and right child 
class Node {
    int data;
    Node* left;
    Node* right;
};

*/
    int height(Node* root) {
        if(!root) return 0;
        if (root->left == 0 && root->right == 0) return 0;
        int left = height(root->left);
        int right = height(root->right);
        return max(left, right) + 1;
    }
