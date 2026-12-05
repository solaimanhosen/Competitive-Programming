# Enter your code here. Read input from STDIN. Print output to STDOUT
n = int(input())
set1 = set(map(int, input().split()))

b = int(input())
set2 = set(map(int, input().split()))

uni = set1.union(set2)

# print(set1)
# print(set2)
# print(uni)

print(len(set1.union(set2)))
