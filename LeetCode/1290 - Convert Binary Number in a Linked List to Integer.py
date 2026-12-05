# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def getDecimalValue(self, head: Optional[ListNode]) -> int:
        decimalValue = 0
        currNode = head
        while currNode:
            decimalValue = decimalValue << 1
            decimalValue += currNode.val
            currNode = currNode.next

        return decimalValue
