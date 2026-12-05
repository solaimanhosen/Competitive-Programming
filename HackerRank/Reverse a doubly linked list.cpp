// Complete the reverse function below.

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

DoublyLinkedListNode* reverse(DoublyLinkedListNode* head) 
{
    if(head->next == NULL){
        return head;
    }
    Node* prev = 0;
    Node* curr = head;
    Node* next = head->next;
    while(curr){
        curr->next = prev;
        curr->prev = next;
        prev = curr;
        curr = next;
        if(next){
            next = next->next;
        }
    }
    return prev;
}
