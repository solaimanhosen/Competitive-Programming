class Solution:
    def getTheMiddle(self, head):
        slow, fast = head, head
        prevNode = None
        while fast and fast.next:
            prevNode = slow
            slow = slow.next
            fast = fast.next.next
        return prevNode, slow, slow.next

    def sortedListToBST(self, head: Optional[ListNode]) -> Optional[TreeNode]:
        if not head:
            return None

        tail1, middle, head2 = self.getTheMiddle(head)

        if tail1:
            tail1.next = None  # Cut left half from middle
            left = self.sortedListToBST(head)
        else:
            left = None

        right = self.sortedListToBST(head2)

        root = TreeNode(middle.val)
        root.left = left
        root.right = right

        return root
