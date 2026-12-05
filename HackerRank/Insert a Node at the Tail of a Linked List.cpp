// Complete the insertNodeAtTail function below.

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

SinglyLinkedListNode* insertNodeAtTail(SinglyLinkedListNode* head, int data) {
    Node* newNode = new SinglyLinkedListNode(data);
    if(!head){
        head = newNode;
        return head;
    }
    Node* curr = head;
    while(curr->next){
        curr = curr->next;
    }
    curr->next = newNode;
    return head;
}
