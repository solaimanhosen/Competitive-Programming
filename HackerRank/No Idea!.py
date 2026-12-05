# Enter your code here. Read input from STDIN. Print output to STDOUT
if __name__ == "__main__":
    n, m = map(int, input().split())
    nums = list(map(int, input().split()))
    
    set1 = set(map(int, input().split()))
    set2 = set(map(int, input().split()))
    
    happiness = 0
    for num in nums:
        if num in set1:
            happiness += 1
        if num in set2:
            happiness -= 1
            
    print(happiness)
