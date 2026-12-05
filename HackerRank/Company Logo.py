from collections import Counter

if __name__ == '__main__':
    s = input()
    counter = Counter(s)
    
    result = sorted(counter.items(), key=lambda x: (-x[1], x[0]))[:3]
    for ch, freq in result:
        print(ch, freq)
