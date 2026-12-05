#!/bin/python3

import math
import os
import random
import re
import sys

#
# Complete the 'solve' function below.
#
# The function is expected to return a STRING.
# The function accepts following parameters:
#  1. INTEGER a
#  2. INTEGER b
#  3. INTEGER c
#

def solve(a, b, c):
    # Write your code here
    if a > b:
        a, b = b, a

    q = (2 * a * b)
    if c <= a:
        p = c * c
    elif a < c <= b:
        p = 2 * a * c - a * a
    elif b < c < a + b:
        p = q - (a + b - c) ** 2
    else:
        return "1/1"

    g = math.gcd(p, q)

    return f"{p // g}/{ q // g}"

if __name__ == '__main__':
    fptr = open(os.environ['OUTPUT_PATH'], 'w')

    n = int(input().strip())

    for n_itr in range(n):
        first_multiple_input = input().rstrip().split()

        a = int(first_multiple_input[0])

        b = int(first_multiple_input[1])

        c = int(first_multiple_input[2])

        result = solve(a, b, c)

        fptr.write(result + '\n')

    fptr.close()
