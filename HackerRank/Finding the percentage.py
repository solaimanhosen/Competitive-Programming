if __name__ == "__main__":
    students_mark = {}
    n = int(input())
    for _ in range(0, n):
        name, *line = input().split()
        students_mark[name] = list(map(float, line))

    query_name = input()
    total_mark = 0.0
    for mark in students_mark[query_name]:
        total_mark += mark

    avg_mark = format(total_mark/len(students_mark[query_name]), ".2f")
    print(avg_mark)
