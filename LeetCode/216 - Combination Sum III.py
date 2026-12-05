class Solution:
    def combinationSum3(self, k: int, n: int) -> List[List[int]]:
        result = []

        candidates = [i for i in range(1, 10)]
        def backtrack(s, comb, k, remain):
            if remain == 0 and k == 0:
                result.append(list(comb))
                return

            if remain < 0 or k <= 0:
                return

            for i in range(s, len(candidates)):
                comb.append(candidates[i])
                backtrack(i + 1, comb, k - 1, remain - candidates[i])
                comb.pop()

        backtrack(0, [], k, n)

        return result
