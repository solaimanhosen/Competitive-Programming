class Solution:
    def uncommonFromSentences(self, s1: str, s2: str) -> List[str]:
        counter = {}
        for word in s1.split():
            counter[word] = counter.get(word, 0) + 1

        for word in s2.split():
            counter[word] = counter.get(word, 0) + 1

        result = []
        for k, v in counter.items():
            if v == 1:
                result.append(k)

        return result
