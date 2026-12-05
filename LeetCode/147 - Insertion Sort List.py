# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def toList(self, head):
        if not head:
            return []
        
        result = []
        while head:
            result.append(head)
            head = head.next

        return result

    def insertionSortList(self, head: Optional[ListNode]) -> Optional[ListNode]:
        if not head:
            return None

        nodeList = self.toList(head)

        for i in range(1, len(nodeList)):
            key = nodeList[i]
            j = i - 1
            while j >= 0 and key.val < nodeList[j].val:
                nodeList[j + 1] = nodeList[j]
                j = j - 1

            nodeList[j + 1] = key

        for i in range(len(nodeList) - 1):
            nodeList[i].next = nodeList[i + 1]

        nodeList[-1].next = None

        return nodeList[0]
