import math

if __name__ == '__main__':
    n = int(input())

    res = 0
    for i in range(1, n + 1):
        exp = int(math.log10(i)) + 1
        res = res * pow(10, exp) + i

    print(res)
