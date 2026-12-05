# Enter your code here. Read input from STDIN. Print output to STDOUT
print(f"7/15")

# Case 1: 1 red ball from bag1 and 2 black balls from bag2
# P(1rb|Bag1) = 4/9
# P(2bb|Bag2) = 7/10 * 6 / 9 = 7/15
# P(Case 1) = 4/9 * 7/15 = 28/135

# Case 2: 1 black ball from bag1 and 1 red and 1 black ball from bag 2
# P(1bb|Bag1) = 5/9
# P(1R, 1B|Bag2) = (3 * 7) / (10*9) / 2 = 7/15
# P(Case 2) = 5/9 * 7/15 = 35 / 135

# P(Total) = 28/135 + 35/135 = 63/135 = 7/15 
