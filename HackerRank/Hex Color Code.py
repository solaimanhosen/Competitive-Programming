import re

pattern = r"#([0-9a-fA-F]{6}|[0-9a-fA-F]{3})"
n = int(input())
result = []
for _ in range(n):
    line = input()
    if ":" not in line:
        continue

    ret = re.findall(pattern, line)
    if ret:
        result.extend(ret)
        
for code in result:
    print("#" + code)
