class Solution:
    def getX(self, digits: List, for_big: bool) -> int:
        x = -1
        for digit in digits:
            if (for_big and digit < 9) or (not for_big and digit > 1):
                x = digit
                break
                
        return x

    def getNumWithReplacedDigit(self, digits: List, x: int, y: int) -> int:
        num = 0
        for i, digit in enumerate(digits):
            num *= 10
            if digit == x:
                num += y
            else:
                num += digit

        return num

    def maxDiff(self, num: int) -> int:
        digits = [int(digit) for digit in str(num)]

        big_num = self.getNumWithReplacedDigit(
            digits,
            self.getX(digits, for_big=True),
            9
        )

        x = self.getX(digits, for_big=False)
        small_num = self.getNumWithReplacedDigit(digits, x, 1 if digits[0] == x else 0)

        return big_num - small_num
