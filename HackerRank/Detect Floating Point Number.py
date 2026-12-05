# Enter your code here. Read input from STDIN. Print output to STDOUT
import re

T = int(input())
pattern = r"^[+-]?\d*\.\d+$"
for _ in range(T):
    line = input()
    ret = re.search(pattern, line)
    print(ret != None)
