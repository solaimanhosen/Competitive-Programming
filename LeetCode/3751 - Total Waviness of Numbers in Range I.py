class Solution:
    def totalWaviness(self, num1: int, num2: int) -> int:
        def waviness(n: str) -> int:
            waviness = 0
            for a, b, c in zip(n, n[1:], n[2:]):
                if b > c and b > a or b < c and b < a:
                    waviness += 1

            return waviness

        return sum(waviness(str(n)) for n in range(num1, num2 + 1))
 
