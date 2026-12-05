// Complete the insertNodeAtHead function below.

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

SinglyLinkedListNode* insertNodeAtHead(SinglyLinkedListNode* llist, int data) {
    Node* newNode = new Node(data);
    Node* curr = llist;
    newNode->next = curr;
    llist = newNode;
    return llist;
}
