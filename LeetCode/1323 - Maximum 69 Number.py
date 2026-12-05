class Solution:
    def maximum69Number(self, num: int) -> int:
        num = str(num)
        i = 0
        while i < len(num) and num[i] == "9":
            i += 1

        if i >= len(num):
            return int(num)

        ret = num[:i] + "9" + num[i + 1:]

        return int(ret)
