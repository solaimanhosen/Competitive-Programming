// Complete the reverse function below.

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

SinglyLinkedListNode* reverse(SinglyLinkedListNode* head) {

	Node* prev = NULL;
	Node* curr = head;
	Node* next = NULL;
	while (curr != NULL){
		next = curr->next;
		curr->next = prev;
		prev = curr;
		curr = next;
	}
	delete curr;
	delete next;
	return prev;

}
