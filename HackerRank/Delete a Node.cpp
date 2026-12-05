

// Complete the deleteNode function below.

/*
 * For your reference:
 *
 * SinglyLinkedListNode {
 *     int data;
 *     SinglyLinkedListNode* next;
 * };
 *
 */
typedef SinglyLinkedListNode Node;

SinglyLinkedListNode* deleteNode(SinglyLinkedListNode* head, int position) {
    Node* prev = 0;
    Node* curr = head;
    Node* next = head?head->next:0;
    int i = 0;
    while(i < position) {
        prev = curr;
        curr = next;
        next = next?next->next:0;
        i++;
    }
    if (prev == 0) {
        delete curr;
        curr = next;
        next = next?next->next:0;
        head = curr;
    } else {
        prev->next = next;
        delete curr;
        curr = next;
        next = next?next->next:0;
    }
    return head;
}
