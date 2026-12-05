# Enter your code here. Read input from STDIN. Print output to STDOUT
from itertools import groupby

grouped = groupby(map(int, input()), key=None)

for key, group in grouped:
    print(tuple([len(list(group)), key]), end=' ')
