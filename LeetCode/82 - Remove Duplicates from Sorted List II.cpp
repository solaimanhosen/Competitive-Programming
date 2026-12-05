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
    ListNode* deleteDuplicates(ListNode* head) {
        unordered_map<int, int> hashMap = unordered_map<int, int>();
        ListNode* curr = head;
        
        while (curr) {
            hashMap[curr->val]++;
            curr = curr->next;
        }
        
        curr = head;
        ListNode* prev = NULL;
        head = NULL;
        
        while (curr) {
            if (hashMap[curr->val] == 1) {
                if (head == NULL) {
                    head = prev = curr;
                } else {
                    prev->next = curr;
                    prev = prev->next;
                }
            }
            curr = curr->next;
        }
        if (prev) prev->next = NULL;
        return head;
    }
};
