# Enter your code here. Read input from STDIN. Print output to STDOUT
import re

def replace_ops(match_ops):
    if match_ops.group(0) == "&&":
        return "and"
    elif match_ops.group(0) == "||":
        return "or"

code = str()
n = int(input())
for _ in range(n):
    code += input()
    code += "\n"

pattern = r"(?<= )(&&|\|\|)(?= )"
code = re.sub(pattern, replace_ops, code)
print(code)
