# Enter your code here. Read input from STDIN. Print output to STDOUT
n = int(input())
for _ in range(n):
    a, b = input().strip().split()
    try:
        result = int(a) / int(b)
        print(int(result))
    except ValueError as e:
        print(f"Error Code: {e}")
    except ZeroDivisionError:
        print("Error Code: integer division or modulo by zero")
        # print(f"Error Code: {e.__repr__()}")
