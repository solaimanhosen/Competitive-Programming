

/*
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
    

    int arr[2000][2];

    void init()
    {
        for (int i = 0; i < 2000; i++) {
            arr[i][1] = -1;
        }
    }

    void top_view(Node* root, int index, int level)
    {
        if(!root) return;
        if (arr[index][1] == -1 || level < arr[index][1]) {
            arr[index][0] = root->data;
            arr[index][1] = level;
        }
        top_view(root->left, index-1, level+1);
        top_view(root->right, index+1, level+1);
    }

    void topView(Node * root) {
        init();
        if(!root) return;
        top_view(root, 1000, 0);
        int mn = 100000, mx = -100000;
        for (int i = 0; i < 2000; i++) {
            if (arr[i][1] != -1) {
                mn = min(mn, i);
                mx = max(mx, i);
            }
        }
        for (int i = mn; i <= mx; i++) {
            printf("%d ", arr[i][0]);
        }
        printf("\n");
    }
