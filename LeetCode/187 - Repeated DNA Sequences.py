class Solution:
    SEQ_LEN = 10
    BASE = 4
    def findRepeatedDnaSequences(self, s: str) -> List[str]:
        if len(s) < self.SEQ_LEN:
            return []

        to_int = {'A': 0, 'C': 1, 'G': 2, 'T': 3}

        hashcode = 0
        base_power = 1
        for i in range(self.SEQ_LEN):
            hashcode += base_power * to_int[s[i]]
            base_power *= self.BASE

        seen = set()
        seen.add(hashcode)

        result = set()
        for i in range(self.SEQ_LEN, len(s)):
            hashcode += base_power * to_int[s[i]]
            hashcode //= self.BASE

            if hashcode in seen:
                result.add(s[i + 1 - self.SEQ_LEN: i + 1])
            else:
                seen.add(hashcode)

        return list(result)
