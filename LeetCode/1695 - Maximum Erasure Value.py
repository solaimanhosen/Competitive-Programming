class Solution:
    def maximumUniqueSubarray(self, nums: List[int]) -> int:
        seen = set()
        qu = deque()
        max_score = 0
        score = 0
        for num in nums:
            while num in seen:
                removed_num = qu.popleft()
                seen.remove(removed_num)
                score -= removed_num

            qu.append(num)
            seen.add(num)
            score += num

            max_score = max(max_score, score)

        return max_score
