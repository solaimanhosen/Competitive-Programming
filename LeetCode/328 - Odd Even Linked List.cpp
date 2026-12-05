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
public:
    ListNode* oddEvenList(ListNode* head) {
        ListNode* oddList = 0;
        ListNode* oddListTail = 0;
        ListNode* evenList = 0;
        ListNode* evenListTail = 0;
        
        bool odd = true;
        while (head) {
            if (odd) {
                if (oddListTail) {
                    oddListTail->next = head;
                    oddListTail = oddListTail->next;
                } else {
                    oddList = oddListTail = head;
                }
                odd = false;
            } else {
                if (evenListTail) {
                    evenListTail->next = head;
                    evenListTail = evenListTail->next;
                } else {
                    evenList = evenListTail = head;
                }
                odd = true;
            }
            head = head->next;
        }
        if (evenListTail) {
            evenListTail->next = 0;
        }
        if (oddListTail) {
            oddListTail->next = evenList;
        }
        return oddList;
    }
};
