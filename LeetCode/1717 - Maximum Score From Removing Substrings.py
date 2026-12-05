class Solution:
    def maximumGain(self, s: str, x: int, y: int) -> int:
        ch1, ch2 = "a", "b"

        if y > x:
            x, y = y, x
            ch1, ch2 = ch2, ch1

        s += "$"
        score = 0
        cnt1 = cnt2 = 0
        for ch in s:
            if ch == ch1:
                cnt1 += 1
            elif ch == ch2:
                if cnt1 > 0:
                    cnt1 -= 1
                    score += x
                else:
                    cnt2 += 1
            else:
                score += min(cnt1, cnt2) * y
                cnt1 = cnt2 = 0

        return score
