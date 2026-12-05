class Solution:
    def combinationSum2(self, candidates: List[int], target: int) -> List[List[int]]:
        candidates.sort()

        result = []
        def backtrack(s, comb, remain):
            if remain == 0:
                result.append(list(comb))
                return

            if remain < 0 or s == len(candidates):
                return

            comb.append(candidates[s])
            backtrack(s + 1, comb, remain - candidates[s])
            comb.pop()

            while s + 1 < len(candidates) and candidates[s] == candidates[s+1]:
                s += 1

            backtrack(s + 1, comb, remain)

        backtrack(0, [], target)

        return result
