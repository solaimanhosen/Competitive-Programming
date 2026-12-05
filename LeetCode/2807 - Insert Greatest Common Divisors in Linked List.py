# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def gcd(self, a, b):
        if b == 0:
            return a

        while b:
            a, b = b, a % b

        return a

    def insertGreatestCommonDivisors(self, head: Optional[ListNode]) -> Optional[ListNode]:
        prev = head
        current = head.next

        while current:
            node = ListNode(gcd(prev.val, current.val))

            prev.next = node
            node.next = current

            prev = current
            current = current.next

        return head
