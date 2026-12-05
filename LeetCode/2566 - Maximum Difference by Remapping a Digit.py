
class Solution:
    def getNumWithReplacedDigit(self, digits: List, x: int, y: int) -> int:
        num = 0
        for i, digit in enumerate(digits):
            num *= 10
            if digit == x:
                num += y
            else:
                num += digit

        return num

    def minMaxDifference(self, num: int) -> int:
        digits = [int(digit) for digit in str(num)]

        x = -1
        for digit in digits:
            if digit < 9:
                x = digit
                break

        big_num = self.getNumWithReplacedDigit(digits, x, 9)

        x = digits[0]
        small_num = self.getNumWithReplacedDigit(digits, x, 0)

        return big_num - small_num
