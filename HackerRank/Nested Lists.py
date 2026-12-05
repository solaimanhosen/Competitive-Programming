if __name__ == '__main__':
    records_obj = {}
    for _ in range(int(input())):
        name = input()
        score = float(input())
        if score in records_obj:
            records_obj[score].append(name)
        else:
            records_obj[score] = [name]

    records_list = []
    for key in records_obj:
        records_list.append([key, records_obj[key]])
    records_list = sorted(records_list)
    result = sorted(records_list[1][1])

    print(*result, sep="\n")
