# Enter your code here. Read input from STDIN. Print output to STDOUT
import re

S = input()
k = input()
pattern = r"(?={})".format(re.escape(k))
# print(pattern)
matches = re.finditer(pattern, S)
is_found = False
if matches:
    # print(type(matches))
    # print(matches)
    for match in matches:
        is_found = True
        # print(type(match))
        # print(match)
        print(f"({match.start()}, {match.start() + len(k) - 1})")

if not is_found:
    print("(-1, -1)")
