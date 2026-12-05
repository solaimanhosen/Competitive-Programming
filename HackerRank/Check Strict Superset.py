# Enter your code here. Read input from STDIN. Print output to STDOUT

A = set(map(int, input().split()))
n = int(input())

sets = []
for _ in range(n):
    sets.append(set(map(int, input().split())))
    
# print(not any(not sets[i] < A for i in range(len(sets))))
print(all(map(lambda x: A > x, sets)))
