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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int count = 0;
        ListNode* slow = head;
        ListNode* fast = head;
        
        while (fast->next && count < n) {
            fast = fast->next;
            count++;
        }
        
        while(fast->next) {
            fast = fast->next;
            slow = slow->next;
        }
        
        if (slow == fast) {
            delete slow;
            head = 0;
        } else if(count < n) {
            head = slow->next;
            delete slow;
        } else {
            ListNode* temp = slow->next;
            slow->next = slow->next->next;
            delete temp;
        }
        
        return head;
    }
};
