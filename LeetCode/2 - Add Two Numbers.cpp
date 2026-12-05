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
        
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int digit = 0;
        int carry = 0;
        
        ListNode* head = 0;
        ListNode* curr = 0;
        ListNode* parentNode = 0;
        ListNode* next = 0;
        
        while(l1 && l2) {
            digit = l1->val + l2->val + carry;
            carry = 0;
            if (digit >= 10) {
                carry = digit/10;
                digit = digit%10;
            } 
            if (head == 0) {
                head = curr = new ListNode(digit);
                
            } else {
                next = new ListNode(digit);
                parentNode = curr;
                curr->next = next;
                curr = next;
            }
            l1 = l1->next;
            l2 = l2->next;            
        }
        ListNode* list = l1 ? l1 : l2;
        
        if (list) {
            if (head == 0) {
                head = curr = list;
            } else {
                parentNode = curr;
                curr->next = list;
                curr = list;
            }
            if (carry) {
                digit = curr->val + carry;
                carry = 0;
                if (digit >= 10) {
                    carry = digit/10;
                    digit = digit%10;
                }
                curr->val = digit;
            }
            while(curr->next && carry) {
                curr = curr->next;
                digit = curr->val + carry;
                carry = 0;
                if (digit >= 10) {
                    carry = digit/10;
                    digit = digit%10;
                }
                curr->val = digit;
                parentNode = curr;
            }
        }
        if (carry) {
            curr->next = new ListNode(carry);
        }
        return head;
    }
};
