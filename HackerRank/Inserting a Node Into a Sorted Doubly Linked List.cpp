

// Complete the sortedInsert function below.

/*
 * For your reference:
 *
 * DoublyLinkedListNode {
 *     int data;
 *     DoublyLinkedListNode* next;
 *     DoublyLinkedListNode* prev;
 * };
 *
 */
typedef DoublyLinkedListNode Node;

DoublyLinkedListNode* sortedInsert(DoublyLinkedListNode* head, int data) {
    Node* newNode = new Node(data);
    Node* prev = 0;
    Node* curr = head;
    while (curr && curr->data < data) {
        prev = curr;
        curr = curr->next;
    }
    if (prev) {
        prev->next = newNode;
        newNode->prev = prev;

        newNode->next = curr;
        if (curr) curr->prev = newNode;

        return head;
    }
    newNode->next = curr;
    if (curr) curr->prev = newNode;
    return newNode;
}
