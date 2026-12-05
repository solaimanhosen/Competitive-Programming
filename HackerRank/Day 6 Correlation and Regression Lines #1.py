import math

# Given regression lines:
# y on x: 3x + 4y + 8 = 0
# x on y: 4x + 3y + 7 = 0

# Step 1: Extract slopes from the equations
# For y on x: 3x + 4y + 8 = 0 -> 4y = -3x - 8 -> y = (-3/4)x - 2
b_yx = -3/4  # slope of y on x

# For x on y: 4x + 3y + 7 = 0 -> 4x = -3y - 7 -> x = (-3/4)y - 7/4
b_xy = -3/4  # slope of x on y

# Step 2: Calculate r squared using the formula: r squared = b_xy * b_yx
r_squared = b_xy * b_yx

# Step 3: Calculate r (taking the square root)
r = math.sqrt(r_squared)

# Step 4: Determine the sign
# Since both slopes are negative, r should be negative
if b_xy < 0 and b_yx < 0:
    r = -r
elif b_xy > 0 and b_yx > 0:
    r = r  # positive (no change needed)

# Step 5: Round to 2 decimal places
r = round(r, 2)

print(r)
