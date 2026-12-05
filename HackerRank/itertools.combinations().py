# Enter your code here. Read input from STDIN. Print output to STDOUT
from itertools import combinations

S, k = input().split()
result = []
for i in range(1, int(k) + 1):
    result.extend(combinations(sorted(S), i))
# print(result)
for comb in result:
    print(''.join(comb))
