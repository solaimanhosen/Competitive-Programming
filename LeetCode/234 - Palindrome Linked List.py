# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def palindromeCheck(self, currNode):
        if not currNode:
            return True

        if (not self.palindromeCheck(currNode.next) or
                currNode.val != self.front.val):
            return False

        self.front = self.front.next

        return True

    def isPalindrome(self, head: Optional[ListNode]) -> bool:
        if not head:
            return True

        self.front = head
        return self.palindromeCheck(head)
