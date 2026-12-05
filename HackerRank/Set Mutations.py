# Enter your code here. Read input from STDIN. Print output to STDOUT
if __name__ == '__main__':
    n = int(input())
    set1 = set(map(int, input().split()))
    
    m = int(input())
    for _ in range(m):
        commands = input().split()
        set2 = set(map(int, input().split()))
        
        if commands[0] == 'intersection_update':
            # set1.intersection_update(set2)
            set1 &= set2
        if commands[0] == 'update':
            # set1.update(set2)
            set1 |= set2
        if commands[0] == 'symmetric_difference_update':
            # set1.symmetric_difference_update(set2)
            set1 ^= set2
        if commands[0] == 'difference_update':
            # set1.difference_update(set2)
            set1 -= set2

    print(sum(set1))
        
