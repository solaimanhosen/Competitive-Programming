# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def deleteDuplicates(self, head: Optional[ListNode]) -> Optional[ListNode]:
        if not head:
            return None

        currNode = head
        lastNode = head

        while currNode:
            if currNode.val != lastNode.val:
                lastNode.next = currNode
                lastNode = lastNode.next

            currNode = currNode.next
        lastNode.next = None

        return head
