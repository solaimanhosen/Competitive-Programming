# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def removeElements(self, head: Optional[ListNode], val: int) -> Optional[ListNode]:
        if not head:
            return None

        while head and head.val == val:
            head = head.next

        currNode = head
        while currNode:
            while currNode.next and currNode.next.val == val:
                currNode.next = currNode.next.next

            currNode = currNode.next

        return head
