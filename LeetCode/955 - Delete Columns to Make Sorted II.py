class Solution:
    def minDeletionSize(self, strs: List[str]) -> int:
        dict_len = len(strs)
        word_len = len(strs[0])
        sorted_pairs = [False] * (dict_len - 1)

        count = 0
        for i in range(word_len):
            should_delete = False

            for j in range(dict_len - 1):
                if not sorted_pairs[j] and strs[j][i] > strs[j + 1][i]:
                    should_delete = True
                    break

            if should_delete:
                count += 1
                continue

            for j in range(dict_len - 1):
                if strs[j][i] < strs[j + 1][i]:
                    sorted_pairs[j] = True

            if all(sorted_pairs):
                break

        return count
