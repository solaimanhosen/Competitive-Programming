// Complete the findMergeNode function below.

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

int findMergeNode(SinglyLinkedListNode* head1, SinglyLinkedListNode* head2) {
    set<Node*>set1;
    while(head1){
        set1.insert(head1);
        head1 = head1->next;
    }
    while(head2){
        if(set1.count(head2)){
            return head2->data;
        }
        head2 = head2->next;
    }
      return 0;
}
