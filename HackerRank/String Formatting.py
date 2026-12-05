def print_formatted(number):
    # your code goes here
    width = number.bit_length()
    for i in range(1, number + 1):
        print(str(i).rjust(width, ' '), format(i, 'o').rjust(width, ' '), format(i, 'x').upper().rjust(width, ' '), format(i, 'b').rjust(width, ' '))
