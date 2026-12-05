from typing import List


class Solution:
    def minimumAbsDifference(self, arr: List[int]) -> List[List[int]]:
        offset = 1_000_000
        counter = [0] * (2_000_001)

        for x in arr:
            counter[x + offset] += 1

        minDiff = float("inf")
        result: List[List[int]] = []

        prev = None

        for i, cnt in enumerate(counter):
            if cnt == 0:
                continue

            val = i - offset

            if cnt > 1:
                if 0 < minDiff:
                    minDiff = 0
                    result = [[val, val]]
                elif minDiff == 0:
                    result.append([val, val])

            if prev is not None:
                d = val - prev
                if d < minDiff:
                    minDiff = d
                    result = [[prev, val]]
                elif d == minDiff:
                    result.append([prev, val])

            prev = val

        return result
