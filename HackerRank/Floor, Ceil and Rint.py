import numpy as np

np.set_printoptions(legacy='1.13')

A = np.array(list(map(float, input().strip().split())))
print(np.floor(A))
print(np.ceil(A))
print(np.rint(A))
