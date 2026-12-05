

// Complete the mergeLists function below.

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

SinglyLinkedListNode* mergeLists(SinglyLinkedListNode* head1, SinglyLinkedListNode* head2) {
    Node* root = 0;
    Node* curr = 0;
    if (head1 && head2) {
        if (head1->data < head2->data) {
            root = head1;
            head1 = head1->next;
        } else {
            root = head2;
            head2 = head2->next;
        }
    }
    curr = root;
    while(head1 && head2) {
        if (head1->data < head2->data) {
            curr->next = head1;
            curr = curr->next;
            head1 = head1->next;
        } else {
            curr->next = head2;
            curr = curr->next;
            head2 = head2->next;
        }
    }
    if (head1) curr->next = head1;
    else curr->next = head2;
    return root;
}
