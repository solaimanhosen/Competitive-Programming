import numpy as np

N, M = map(int, input().split())
arr_list = []
for _ in range(N):
    arr_list.append(list(map(int, input().split())))

arr = np.array(arr_list)
print(arr.transpose())
print(arr.flatten())
