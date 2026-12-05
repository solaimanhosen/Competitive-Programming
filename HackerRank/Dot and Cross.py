import numpy as np

N = int(input())
mat1 = np.array([list(map(int, input().split())) for _ in range(N)])
mat2 = np.array([list(map(int, input().split())) for _ in range(N)])
print(np.dot(mat1, mat2))
