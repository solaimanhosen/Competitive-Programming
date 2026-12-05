def merge_the_tools(string, k):
    # your code goes here
    for i in range(0, len(string), k):
        t = string[i:i + k]
        seen = set()
        result = str()
        for ch in t:
            if ch in seen:
                continue
            result += ch
            seen.add(ch)
        print(result)
