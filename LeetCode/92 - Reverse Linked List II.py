# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def reverse(self, head):
        prevNode = None
        currNode = head

        while currNode:
            nextNode = currNode.next
            currNode.next = prevNode
            prevNode = currNode
            currNode = nextNode

        return prevNode, head

    def getPart1(self, head, left):
        if left == 1:
            return None, None

        prevNode = None
        currNode = head
        while currNode:
            if self.currIdx == left:
                return head, prevNode

            self.currIdx += 1
            prevNode = currNode
            currNode = currNode.next

    def getPart2(self, head, right):
        currNode = head
        while currNode:
            if self.currIdx == right:
                return head, currNode

            self.currIdx += 1
            currNode = currNode.next

    def reverseBetween(self, head: Optional[ListNode], left: int, right: int) -> Optional[ListNode]:
        if not head:
            return None

        if left == right:
            return head

        self.currIdx = 1
        head1, tail1 = self.getPart1(head, left)
        head2, tail2 = None, None

        if tail1:
            head2 = tail1.next
            tail1.next = None
        else:
            head2 = head

        head2, tail2 = self.getPart2(head2, right)
        head3 = tail2.next
        tail2.next = None

        head2, tail2 = self.reverse(head2)

        tail2.next = head3
        if tail1:
            tail1.next = head2

            return head1

        return head2
