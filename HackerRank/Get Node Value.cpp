

// Complete the getNode function below.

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

int print(Node* temp, int pos, int& data)
{
    if(temp == 0) return 0;
    int node = print(temp->next, pos, data);
    if (node == pos) {
        data = temp->data;
    }
    return node + 1;
}

int getNode(SinglyLinkedListNode* head, int positionFromTail) {
    int data = 0;
    print(head, positionFromTail, data);
    return data;
}
