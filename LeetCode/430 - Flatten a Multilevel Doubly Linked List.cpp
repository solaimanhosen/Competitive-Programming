/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;
};
*/

class Solution {
    Node* merge(Node* curr, Node* next) {
        //cout << curr->val << endl;
        if (curr->child) {
            Node* t_next = curr->child;
            curr->child = 0;
            curr = merge(curr, t_next);
        }
        curr->next = next;
        if (next) {
            next->prev = curr;
            curr = next;
            next = next->next;
            return merge(curr, next);
        }
        return curr;
    }
    
public:
    Node* flatten(Node* head) {
        if (head == 0) return 0;
        merge(head, head->next);
        return head;
    }
};
