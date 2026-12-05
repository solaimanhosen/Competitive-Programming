

/*
Node is defined as 

class Node {
    public:
        int data;
        Node *left;
        Node *right;
        Node(int d) {
            data = d;
            left = NULL;
            right = NULL;
        }
};

*/

    Node * insert(Node * root, int data) {
        if (root == 0) {
            Node* newNode = new Node(data);
            return newNode;
        }
        if (data >= root->data) root->right = insert(root->right, data);
        else root->left = insert(root->left, data);
        return root;
    }
