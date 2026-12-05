class Solution:
    def maxCandies(
        self,
        status: List[int],
        candies: List[int],
        keys: List[List[int]],
        containedBoxes: List[List[int]],
        initialBoxes: List[int]
    ) -> int:
        has_box = [False for _ in range(len(status))]
        has_key = [status[i] == 1 for i in range(len(status))]
        is_used = [False for _ in range(len(status))]
        qu = deque()
        max_candies = 0
        for box in initialBoxes:
            has_box[box] = True
            if has_key[box]:
                qu.append(box)
                max_candies += candies[box]
                is_used[box] = True

        while qu:
            curr_box = qu.popleft()

            for key in keys[curr_box]:
                has_key[key] = True
                if not is_used[key] and has_box[key]:
                    qu.append(key)
                    max_candies += candies[key]
                    is_used[key] = True
            for box in containedBoxes[curr_box]:
                has_box[box] = True
                if not is_used[box] and has_key[box]:
                    qu.append(box)
                    max_candies += candies[box]
                    is_used[box] = True

        return max_candies
