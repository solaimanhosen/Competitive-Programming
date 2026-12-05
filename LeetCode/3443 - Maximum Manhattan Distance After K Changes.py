class Solution:
    def maxDistance(self, s: str, k: int) -> int:
        direction = {
            'N': 1,
            'S': -1,
            'E': 1,
            'W': -1
        }

        longitute, latitude = 0, 0
        max_distance = 0
        for i, mov in enumerate(s):
            if mov == 'E' or mov == 'W':
                longitute += direction[mov]
            elif mov == 'N' or mov == 'S':
                latitude += direction[mov]

            max_distance = max(
                    max_distance,
                    min(abs(longitute) + abs(latitude) + (k << 1), i + 1)
            )

        return max_distance
