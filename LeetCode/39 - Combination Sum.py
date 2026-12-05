class Solution:
    def combinationSum(self, candidates: List[int], target: int) -> List[List[int]]:
        result = []
        def backtrack(s, comb, remain):
            if remain == 0:
                result.append(list(comb))
                return

            if remain < 0:
                return

            for i in range(s, len(candidates)):
                comb.append(candidates[i])
                backtrack(i, comb, remain - candidates[i])
                comb.pop()

        backtrack(0, [], target)

        return result
        
