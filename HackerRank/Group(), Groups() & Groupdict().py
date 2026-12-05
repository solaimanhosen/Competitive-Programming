# Enter your code here. Read input from STDIN. Print output to STDOUT
import re

pattern = r"([a-zA-Z0-9])\1"
ret = re.search(pattern, input())
if ret:
    print(ret.group(1))
else:
    print(-1)
