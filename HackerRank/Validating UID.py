# Enter your code here. Read input from STDIN. Print output to STDOUT
import re

def isValid(uid):
    if len(uid) != 10:
        return False

    if len(uid) != len(set(uid)):
        return False
        
    if not uid.isalnum():
        return False
        
    if len(re.findall(r"[A-Z]", uid)) < 2:
        return False
        
    if len(re.findall(r"\d", uid)) < 3:
        return False

    return True

n = int(input())
for _ in range(n):
    print("Valid" if isValid(input()) else "Invalid")
