

// Complete the reversePrint function below.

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

void print(Node* temp)
{
    if(temp == 0) return;
    print(temp->next);
    cout << temp->data << endl;
}

void reversePrint(SinglyLinkedListNode* head) {
    print(head);
}
