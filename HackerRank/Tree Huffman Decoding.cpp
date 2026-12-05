void decode_huff(node * root,string s)
{
    node* curr = root;
    int len = 0;
    while(len < s.size()){
        curr = root;
        while(curr){
            if(s[len] == '0'){
                if(curr->left){
                    curr = curr->left;
                    len++;
                }else{
                    cout << curr->data;
                    break;
                }
            }else{
                if(curr->right){
                    curr = curr->right;
                    len++;
                }else{
                    cout << curr->data;
                    break;
                }
            }
        }
    }
}
