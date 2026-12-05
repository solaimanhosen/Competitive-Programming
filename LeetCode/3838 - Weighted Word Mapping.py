class Solution:
    def mapWordWeights(self, words: List[str], weights: List[int]) -> str:
        char_weight = {chr(ord('a') + i): weights[i] for i in range(len(weights))}
        rev_order = [chr(ord('z') - i) for i in range(26)]

        def getWeight(word: str) -> int:
            return sum(char_weight[ch] for ch in word)

        return "".join([rev_order[getWeight(word) % 26] for word in words])
