# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
from queue import PriorityQueue

class Solution:
    def mergeKLists(self, lists: List[Optional[ListNode]]) -> Optional[ListNode]:
        qu = PriorityQueue()
        for linkedList in lists:
            while linkedList:
                qu.put(linkedList.val)
                linkedList = linkedList.next

        mergedList: ListNode = ListNode()
        mergedListCurrentNode = mergedList

        while not qu.empty():
            listNodeValue = qu.get()
            mergedListCurrentNode.next = ListNode(listNodeValue)
            mergedListCurrentNode = mergedListCurrentNode.next

        return mergedList.next
