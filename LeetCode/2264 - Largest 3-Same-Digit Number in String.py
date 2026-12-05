class Solution:
    def largestGoodInteger(self, num: str) -> str:
        maxi = -1
        result = str()

        for i in range(2, len(num)):
            if num[i-2] == num[i-1] == num[i]:
                curr_num = int(num[i-2:i+1])
                if maxi < curr_num:
                    maxi = curr_num
                    result = num[i-2:i+1]

        return "" if maxi == -1 else result
