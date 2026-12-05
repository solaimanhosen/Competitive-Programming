# Enter your code here. Read input from STDIN. Print output to STDOUT
import cmath
import math

AB = int(input())
BC = int(input())

degree = math.degrees(cmath.phase(complex(BC, AB)))
print(str(int(round(degree))) + u"\N{DEGREE SIGN}")
