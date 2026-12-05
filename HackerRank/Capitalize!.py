

# Complete the solve function below.
def solve(s):
    # return s.title()
    return " ".join(word.capitalize() for word in s.split(' '))
