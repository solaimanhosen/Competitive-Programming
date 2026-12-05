# Enter your code here. Read input from STDIN. Print output to STDOUT
import re

pattern = r"^[789]{1}[\d]{9}$"
n = int(input())
for _ in range(n):
    string = input()
    if re.match(pattern, string):
        print("YES")
    else:
        print("NO")
