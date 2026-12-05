# Enter your code here. Read input from STDIN. Print output to STDOUT
if __name__ == '__main__':
    m = int(input())
    set1 = set(map(int, input().split()))

    n = int(input())
    set2 = set(map(int, input().split()))
    
    sym_diff = sorted(list(
            set1.union(set2).difference(set1.intersection(set2))
    ))

    for num in sym_diff:
        print(num)
