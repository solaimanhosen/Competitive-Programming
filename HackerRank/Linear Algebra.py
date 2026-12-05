import numpy as np

N = int(input())
arr = [list(map(float, input().split())) for _ in range(N)]
print(round(np.linalg.det(arr), 2))
