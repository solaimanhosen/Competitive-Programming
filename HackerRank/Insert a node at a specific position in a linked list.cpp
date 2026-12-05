

// Complete the insertNodeAtPosition function below.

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

SinglyLinkedListNode* insertNodeAtPosition(SinglyLinkedListNode* head, int data, int position) {
    Node* prev = 0;
    Node* curr = head;
    Node* newNode = new Node(data);
    int pos = 0;
    while(pos++ < position) {
        prev = curr;
        curr = curr->next;
    }
    newNode->next = curr;
    if (prev) {
        prev->next = newNode;
    } else {
        head = newNode;
    }
    return head;
}
