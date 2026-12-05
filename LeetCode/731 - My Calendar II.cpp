class Node {
public:
    int maxi;
    int lazy;
    Node* left;
    Node* right;

    Node(): maxi(0), lazy(0), left(nullptr), right(nullptr) {}
};

class SegmentTree {
    Node* root;
    Node nodes[1000*32*3];
    int nodeIndex;

    Node* getNode() {
        return &nodes[nodeIndex++];
    }

    int getMax(Node* node, int s, int e, int l, int r) {
        if (r < l || s > r || e < l) {
            return 0;
        }

        if (node->left == nullptr) node->left = getNode();
        if (node->right == nullptr) node->right = getNode();

        node->left->lazy += node->lazy;
        node->right->lazy += node->lazy;
        node->maxi += node->lazy;
        node->lazy = 0;

        if (s <= l && r <= e) {
            return node->maxi;
        }

        int mid = l + (r - l) / 2;
        int maxi = max(getMax(node->left, s, e, l, mid), getMax(node->right, s, e, mid + 1, r));

        return maxi;
    }

public:
    SegmentTree() {
        nodeIndex = 0;
        root = getNode();
    }

    bool canBook(int s, int e, int left_limit = 0, int right_limit = 1e9) {
        int val = getMax(root, s, e, left_limit, right_limit);
        if (val < 2) return true;

        return false;
    }

    bool book(int s, int e) {
        if (canBook(s, e)) {
            book(root, s, e);
            return true;
        }

        return false;
    }

    void book(Node* node, int s, int e, int l = 0, int r = 1e9) {
        if (r < l || s > r || e < l) {
            return;
        }

        if (node->left == nullptr) node->left = getNode();
        if (node->right == nullptr) node->right = getNode();

        node->left->lazy += node->lazy;
        node->right->lazy += node->lazy;
        node->maxi += node->lazy;
        node->lazy = 0;

        if (s <= l && r <= e) {
            node->maxi += 1;
            node->left->lazy += 1;
            node->right->lazy += 1;

            return;
        }

        int mid = l + (r - l) / 2;
        book(node->left, s, e, l, mid);
        book(node->right, s, e, mid + 1, r);

        node->maxi = max(node->left->maxi, node->right->maxi);
    }
};

class MyCalendarTwo {
    SegmentTree* tree;
public:
    MyCalendarTwo() {
        tree = new SegmentTree();
    }

    bool book(int start, int end) {
        return (*tree).book(start, end - 1);
    }
};

/**
 * Your MyCalendarTwo object will be instantiated and called as such:
 * MyCalendarTwo* obj = new MyCalendarTwo();
 * bool param_1 = obj->book(start,end);
 */
