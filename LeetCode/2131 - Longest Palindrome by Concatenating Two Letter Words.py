from collections import defaultdict

class Solution:
    def longestPalindrome(self, words: List[str]) -> int:
        elm_counter = defaultdict(int)
        palim_length = 0

        for elm in words:
            rev_elm = elm[::-1]
            if elm_counter[rev_elm] > 0:
                palim_length += 4
                elm_counter[rev_elm] -= 1
            else:
                elm_counter[elm] += 1

        for elm in elm_counter:
            if elm[0] == elm[1] and elm_counter[elm] > 0:
                palim_length += 2
                break

        return palim_length
