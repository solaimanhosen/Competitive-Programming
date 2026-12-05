// Complete the has_cycle function below.

/*
 * For your reference:
 *
 * SinglyLinkedListNode {
 *     int data;
 *     SinglyLinkedListNode* next;
 * };
 *
 */
bool has_cycle(SinglyLinkedListNode* head) {
    map<SinglyLinkedListNode*, int>mm;
    mm[head] = 1;
    while(head->next){
        if(mm[head->next]){
            return true;
        }
        mm[head->next] = 1;
        head = head->next;
    }
    return false;
}
