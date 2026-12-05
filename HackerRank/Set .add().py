# Enter your code here. Read input from STDIN. Print output to STDOUT
if __name__ == '__main__':
    n = int(input())
    stamps_set = set()
    for _ in range(n):
        stamps_set.add(input())
        
    print(len(stamps_set))
