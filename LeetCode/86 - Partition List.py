# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def partition(self, head: Optional[ListNode], x: int) -> Optional[ListNode]:
        if not head:
            return None

        head1, head2 = None, None
        tail1, tail2 = None, None
        currNode = head
        while currNode:
            if currNode.val < x:
                if tail1:
                    tail1.next = currNode
                    tail1 = currNode
                else:
                    head1, tail1 = currNode, currNode
            else:
                if tail2:
                    tail2.next = currNode
                    tail2 = currNode
                else:
                    head2, tail2 = currNode, currNode

            currNode = currNode.next

        if tail2:
            tail2.next = None
        if tail1:
            tail1.next = head2

            return head1

        return head2
