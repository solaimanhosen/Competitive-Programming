# Enter your code here. Read input from STDIN. Print output to STDOUT
import itertools

S, k = input().split()
for comb in itertools.combinations_with_replacement(sorted(S), int(k)):
    print("".join(comb))
