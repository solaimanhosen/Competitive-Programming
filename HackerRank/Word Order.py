# Enter your code here. Read input from STDIN. Print output to STDOUT
from collections import OrderedDict

n = int(input())
word_freq = OrderedDict()
for _ in range(n):
    word = input()
    if word not in word_freq:
        word_freq[word] = 0
    word_freq[word] += 1

print(len(word_freq.keys()))
print(*word_freq.values())
