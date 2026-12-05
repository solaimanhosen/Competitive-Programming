class Solution:
    def sumOfDigits(self, num: int) -> int:
        sum = 0
        while num > 0:
            sum += (num % 10)
            num //= 10

        return sum

    def minElement(self, nums: List[int]) -> int:
        return min([self.sumOfDigits(num) for num in nums])
