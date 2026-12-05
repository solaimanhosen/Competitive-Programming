if __name__ == '__main__':
    n = int(input())
    arr = map(int, input().split())

    myList = sorted(list(set(list(arr))), reverse=True)
    print(myList[1])
