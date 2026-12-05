if __name__ == '__main__':
    string = input()
    result = [False] * 5
    for s in string:
        if s.isdigit() or s.isalpha():
            result[0] = True
        if s.isalpha():
            result[1] = True
        if s.isdigit():
            result[2] = True
        if s.islower():
            result[3] = True
        if s.isupper():
            result[4] = True
        
    for r in result:
        print(r)
