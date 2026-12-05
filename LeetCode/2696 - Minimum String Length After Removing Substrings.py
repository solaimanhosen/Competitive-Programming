from collections import deque

class Solution:
    def minLength(self, s: str) -> int:
        stack = deque()
        pairs = {("A", "B"), ('C', 'D')}

        for ch in s:

            if stack and (stack[-1], ch) in pairs:
                stack.pop()
            else:
                stack.append(ch)

        return len(stack)
