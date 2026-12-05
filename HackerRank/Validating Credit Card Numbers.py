import re

pattern = r"^[456][0-9]{3}\-?[0-9]{4}\-?[0-9]{4}\-?[0-9]{4}$"

n = int(input())
for _ in range(n):
    credit_card = input()
    if not re.match(pattern, credit_card):
        print("Invalid")
    else: 
        credit_card = re.sub(r"-", "", credit_card)
        if re.search(r"([\d])\1\1\1", credit_card):
            print("Invalid")
        else:
            print("Valid")
