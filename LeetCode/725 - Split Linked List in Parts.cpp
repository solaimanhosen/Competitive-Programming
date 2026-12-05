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
    int length(ListNode* head) {
        if (head == 0) return 0;
        int count = 1;
        while (head->next) {
            count++;
            head = head->next;
        }
        return count;
    } 
public:
    vector<ListNode*> splitListToParts(ListNode* head, int numOfList) {
        int listLength = length(head);
        int size = listLength / numOfList;
        int remainder = listLength % numOfList;
        
        vector<int> listSize = vector<int>(numOfList);
        for (int i = 0; i < numOfList; i++) {
            if (i < remainder) {
                listSize[i] = size + 1;
            } else {
                listSize[i] = size;
            }
        }
        
        for (int i = 0; i < numOfList; i++) {
            cout << listSize[i] << " ";
        }
        
        
        vector<ListNode*> result = vector<ListNode*> (numOfList);
        ListNode* curr = head;
        ListNode* prev = 0;
        for (int i = 0; i < numOfList; i++) {
            ListNode* list = curr;
            prev = 0;
            for (int j = 0; j < listSize[i]; j++) {
                if (curr) {
                    prev = curr;
                    curr = curr->next;
                }
            }
            if (prev) {
                prev->next = 0;
            }
            result[i] = list;
        }
        return result;
    }
};
