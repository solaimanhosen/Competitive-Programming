# Enter your code here. Read input from STDIN. Print output to STDOUT
import re

pattern = r"(?=[^AEIOUaeiou]([AEIOUaeiou]{2,})[^AEIOUaeiou])"
# pattern = r'(?=[^aeiouAEIOU]([aeiouAEIOU]{2,})[^aeiouAEIOU])'
ret = re.findall(pattern, input())

if ret:
    for x in ret:
        print(x)
else:
    print(-1)
