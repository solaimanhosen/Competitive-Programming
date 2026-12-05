#define INT_MAX         100000
#define INT_MIN         (-INT_MAX)

bool check(Node* root, int min, int max)
{
    if(root == 0) return true;
    if (root->data <= min || root->data >= max)
        return false;
    return check(root->left, min, root->data) && check(root->right, root->data, max);
}
bool checkBST(Node* root) {
    return check(root, INT_MIN, INT_MAX);
}
