

// Complete the removeDuplicates function below.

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

SinglyLinkedListNode* removeDuplicates(SinglyLinkedListNode* head) {
    Node* temp = 0;
    Node* prev = head;
    Node* curr = head->next;
    while(curr) {
        if (prev->data == curr->data) {
            temp = curr;
            curr = curr->next;
            prev->next = curr;
            delete temp;
        } else {
            prev = curr;
            curr = curr->next;
        }
    }
    return head;
}
