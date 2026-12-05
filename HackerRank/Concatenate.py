import numpy as np

M, N, P = map(int, input().split())

arr_list1 = []
for _ in range(M):
    arr_list1.append(list(map(int, input().split())))

arr_list2 = []
for _ in range(N):
    arr_list2.append(list(map(int, input().split())))

print(np.concatenate((np.array(arr_list1), np.array(arr_list2)), axis=0))
