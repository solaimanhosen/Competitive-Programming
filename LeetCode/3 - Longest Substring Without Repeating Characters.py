class Solution:
    def lengthOfLongestSubstring(self, s: str) -> int:
        counter = defaultdict(int)
        qu = deque()

        max_len = 0
        for ch in s:
            qu.append(ch)
            counter[ch] += 1
            if counter[ch] > 1:
                while counter[ch] > 1 and qu:
                    counter[qu.popleft()] -= 1

            max_len = max(max_len, len(qu))

        return max_len
