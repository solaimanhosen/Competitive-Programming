# Enter your code here. Read input from STDIN. Print output to STDOUT
from collections import OrderedDict

N = int(input())
ordDict = OrderedDict()
for _ in range(N):
    *name, price = input().split()
    name = " ".join(name)
    if name not in ordDict.keys():
        ordDict[name] = 0
    ordDict[name] += int(price)

for entry in ordDict.items():
    print(*entry)
