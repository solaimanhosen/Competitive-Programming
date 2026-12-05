# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def getNodeList(self, head):
        nodes = []
        curr = head
        while curr:
            nodes.append(curr)
            curr = curr.next

        return nodes

    def reorderNodeList(self, nodes):
        left, right = 0, len(nodes) - 1
        head = tail = ListNode()
        while left < right:
            tail.next = nodes[left]
            tail = tail.next

            tail.next = nodes[right]
            tail = tail.next

            left += 1
            right -= 1

        if left == right:
            tail.next = nodes[left]
            tail = tail.next

        tail.next = None

        return head.next

    def reorderList(self, head: Optional[ListNode]) -> None:
        """
        Do not return anything, modify head in-place instead.
        """
        nodes = self.getNodeList(head)
        return self.reorderNodeList(nodes)
