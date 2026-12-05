# Enter your code here. Read input from STDIN. Print output to STDOUT
from itertools import combinations

N = int(input())
S = input().split()
K = int(input())

num_of_outcome = 0
expected_outcome = 0
for comb in combinations(S, K):
    if 'a' in comb:
        expected_outcome += 1
    num_of_outcome += 1
    
print(expected_outcome / num_of_outcome)
