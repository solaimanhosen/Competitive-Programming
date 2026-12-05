class Solution(object):
    def isAnagram(self, s, t):
        """
        :type s: str
        :type t: str
        :rtype: bool
        """
        if len(s) != len(t):
            return False
        
        countS, countT = {}, {}  # Declare two hashmaps for the two strings
        
        for i in range(len(s)):
            # Count characters in s
            countS[s[i]] = 1 + countS.get(s[i], 0)
            # Count characters in t
            countT[t[i]] = 1 + countT.get(t[i], 0)
        
        # Compare the two dictionaries
        return countS == countT
