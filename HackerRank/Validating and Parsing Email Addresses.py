# Enter your code here. Read input from STDIN. Print output to STDOUT
import re

pattern = r"^<[a-zA-Z][\w.-]*@[a-zA-Z]+\.[a-zA-Z]{1,3}>$"
n = int(input())
for _ in range(n):
    name, email = input().strip().split()
    ret = re.match(pattern, email)
    # print(ret)
    if ret:
        print(name, email)
