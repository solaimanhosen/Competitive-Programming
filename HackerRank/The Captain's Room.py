# Enter your code here. Read input from STDIN. Print output to STDOUT
from collections import Counter

if __name__ == '__main__':
    k = int(input())
    counter = Counter(map(int, input().split()))
    
    for room, freq in counter.items():
        if freq != k:
            print(room)
