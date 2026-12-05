/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
    ListNode* swapNode(ListNode* first, ListNode* second) {
        ListNode* next = second->next;

        second->next = first;
        first->next = next;

        return second;
    }
public:
    ListNode* swapPairs(ListNode* head) {
        
        ListNode* temp = NULL;
        ListNode* curr = head;
        ListNode* next = curr ? curr->next : NULL;

        while (next) {
            if (temp) {
                temp->next = swapNode(curr, next);
                swap(curr, next);
            } else {
                head = temp = swapNode(curr, next);
                swap(curr, next);
            }
            temp = next;
            curr = next->next;
            next = curr ? curr->next : NULL;
        }
        return head;
    }
};
