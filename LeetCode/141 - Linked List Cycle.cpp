/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        unordered_set<ListNode*> hashSet;
        
        while (head) {
            if (hashSet.count(head)) {
                return true;
            }
            hashSet.insert(head);
            head = head->next;
        }
        
        return false;
    }
};
