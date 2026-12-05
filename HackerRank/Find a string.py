import re




def count_substring(string, sub_string):
    n = len(sub_string)
    count = 0
    for i in range(n, len(string) + 1):
        if string[i-n:i] == sub_string:
            count += 1
            
    return count
