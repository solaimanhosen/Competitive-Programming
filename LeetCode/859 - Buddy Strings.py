class Solution:
    def containsDuplicate(self, s: str) -> bool:
        lookup = set()
        for ch in s:
            if ch in lookup:
                return True
            lookup.add(ch)
        
        return False

    def isPalindrome(self, s: str):
        for i in range(0, len(s) // 2):
            if s[i] != s[-i - 1]:
                return False
        
        return True

    def buddyStrings(self, s: str, goal: str) -> bool:
        if len(s) == 1 or len(s) != len(goal):
            return False

        misMatchCount = 0
        misMatchs = []
        for i in range(len(s)):
            if s[i] != goal[i]:
                misMatchCount += 1
                misMatchs.append(s[i])
                misMatchs.append(goal[i])

        if misMatchCount == 0 and self.containsDuplicate(s) or misMatchCount == 2 and self.isPalindrome(misMatchs):
            return True

        return False
