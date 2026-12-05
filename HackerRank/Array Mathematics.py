import numpy as np

N, M = map(int, input().strip().split())
arr = []
for _ in range(N):
    arr.append(list(map(int, input().strip().split())))

a = np.array(arr)
arr.clear()
for _ in range(N):
    arr.append(list(map(int, input().strip().split())))

b = np.array(arr)

print(a + b)
print(a - b)
print(a * b)
print(a // b)
print(a % b)
print(a ** b)
