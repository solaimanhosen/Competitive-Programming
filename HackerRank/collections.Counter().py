# Enter your code here. Read input from STDIN. Print output to STDOUT
from collections import Counter

X = int(input())
counter = Counter(map(int, input().split()))
N = int(input())

money_earned = 0
for _ in range(N):
    sz, price = map(int, input().split())
    if counter[sz]:
        money_earned += price
        counter[sz] -= 1
        
print(money_earned)
