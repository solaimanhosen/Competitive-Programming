import numpy as np

N, M = map(int, input().split())
arr = []
for _ in range(N):
    arr.append(list(map(int, input().split())))
    
print(np.prod(np.sum(np.array(arr), axis=0)))
