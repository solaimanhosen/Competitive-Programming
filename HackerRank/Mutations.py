def mutate_string(string, position, character):
    # return string[:position] + character + string[position + 1:]
    str_list = list(string)
    str_list[position] = character
    return "".join(str_list)
