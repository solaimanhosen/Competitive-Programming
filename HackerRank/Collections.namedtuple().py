from collections import namedtuple

# Enter your code here. Read input from STDIN. Print output to STDOUT
N = int(input())
columns = input().split()
# print(columns)
Student = namedtuple('Student', columns)
total_marks = 0
for _ in range(N):
    total_marks += int(Student(*input().split()).MARKS)

print(total_marks / N)
