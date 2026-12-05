class Solution:
    def divideString(self, s: str, k: int, fill: str) -> List[str]:
        groups = []
        for i in range(0, len(s), k):
            groups.append(s[i:min(i + k, len(s))])

        num_fill = k - len(groups[-1])
        groups[-1] += fill * num_fill

        return groups
