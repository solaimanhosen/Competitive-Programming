template<class T>class Queue{
    int f, r;
    T myQueue[505];
public:
    Queue(){
        f = r = -1;
    }
    void push(T x){
        if(f == -1 && r == -1){
            f = r = 0;
            myQueue[r] = x;
            return;
        }
        r = (r+1)%505;
        myQueue[r] = x;
    }
    void pop(){
        if( f == r){
            f = r = -1;
            return;
        }
        f = (f+1)%505;
    }
    T front(){
        return myQueue[f];
    }
    bool empty(){
        if(f == -1 && r == -1)
            return true;
        return false;
    }
};

void levelOrder(node * root) {
    Queue<node*>q;
    node* curr = root;
    q.push(curr);
    while(!q.empty()){
        curr = q.front();
        q.pop();
        cout << curr->data << " ";
        if(curr->left)
            q.push(curr->left);
        if(curr->right)
            q.push(curr->right);
    }
}
