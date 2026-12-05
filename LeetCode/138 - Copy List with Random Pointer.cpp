/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map<Node*, int> originalNodeMap;
        unordered_map<int, Node*> copyNodeMap;
        Node* newHead = NULL;
        Node* newCurr = NULL;
        int length = 0;
        Node* curr = head;

        while (curr) {
            if (newHead == NULL) {
                newHead = newCurr = new Node(curr->val);
            } else {
                newCurr->next = new Node(curr->val);
                newCurr = newCurr->next;
            }
            originalNodeMap[curr] = length;
            copyNodeMap[length] = newCurr;
            curr = curr->next;
            length++;
        }
        
        curr = head;
        newCurr = newHead;
        
        while (curr) {
            if (curr->random == NULL) {
                newCurr->random = NULL;
            } else {
                int pos = originalNodeMap[curr->random];
                newCurr->random = copyNodeMap[pos];
            }
            curr = curr->next;
            newCurr = newCurr->next;
        }
        
        return newHead;
    }
};
