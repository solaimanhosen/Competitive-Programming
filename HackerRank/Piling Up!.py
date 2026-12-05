# Enter your code here. Read input from STDIN. Print output to STDOUT
from collections import deque
import math

T = int(input())
for _ in range(T):
    n = int(input())
    blocks = deque(map(int, input().split()))
    top = math.inf
    while blocks:
        if top < max(blocks[0], blocks[-1]):
            print('No')
            break

        if blocks[0] > blocks[-1]:
            top = blocks.popleft()
        else:
            top = blocks.pop()

    if not blocks:
        print('Yes')
