n = int(input())
s = set(map(int, input().split()))

m = int(input())
for _ in range(m):
    commands = input().split()
    if commands[0] == 'pop':
        s.pop()
    elif commands[0] == 'remove':
        s.remove(int(commands[1]))
    elif commands[0] == 'discard':
        s.discard(int(commands[1]))
        
print(sum(s))
