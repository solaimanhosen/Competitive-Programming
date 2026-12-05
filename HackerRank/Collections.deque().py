# Enter your code here. Read input from STDIN. Print output to STDOUT
from collections import deque

N = int(input())
qu = deque()
for _ in range(N):
    command, *param = input().split()
    if command == 'append':
        qu.append(int(*param))
    if command == 'pop':
        qu.pop()
    if command == 'appendleft':
        qu.appendleft(int(*param))
    if command == 'popleft':
        qu.popleft()
        
print(*qu)
