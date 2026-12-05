# Enter your code here. Read input from STDIN. Print output to STDOUT
from fractions import Fraction

A_defective = 500 * 0.005
B_defective = 1000 * 0.008
C_defective = 2000 * 0.010

a_frac = Fraction(str(A_defective))
total_frac = Fraction(str(A_defective + B_defective + C_defective))

print(a_frac / total_frac)
