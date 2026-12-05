# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def getLengthOfLinkedList(self, head) -> int:
        current = head
        len = 0
        while current:
            len += 1
            current = current.next

        return len

    def getFirstNElements(self, head, n):
        current = head
        prev = None
        while current and n > 0:
            prev = current
            current = current.next
            n -= 1

        if prev:
            prev.next = None

        return (head if prev else None, current)

    def splitListToParts(self, head: Optional[ListNode], k: int) -> List[Optional[ListNode]]:
        len = self.getLengthOfLinkedList(head)
        numOfElement = len // k
        remElements = len % k

        result = []
        for _ in range(k):
            (subList, head) = self.getFirstNElements(head, numOfElement + (1 if remElements > 0 else 0))
            remElements -= 1
            result.append(subList)

        return result
