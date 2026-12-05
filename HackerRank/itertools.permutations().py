# Enter your code here. Read input from STDIN. Print output to STDOUT
from itertools import permutations

inputs = input().split()
perms = list(map(lambda x: "".join(x), permutations(inputs[0], int(inputs[1]))))

for perm in sorted(perms):
    print(perm)
