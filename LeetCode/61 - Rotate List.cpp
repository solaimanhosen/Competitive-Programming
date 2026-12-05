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
    ListNode* rotateRight(ListNode* head, int k) {
        int length = 0;
        unordered_map<int, ListNode*> hashMap;
        ListNode* curr = head;
        
        while (curr) {
            hashMap[length] = curr;
            length++;
            curr = curr->next;
        }
        
        if (length == 0 || length == 1 || k % length == 0) return head;
        k = k % length;
        
        hashMap[length - 1]->next = hashMap[0];
        head = hashMap[length - 1 - k]->next;
        hashMap[length - 1 - k]->next = NULL;

        return head;
    }
};
