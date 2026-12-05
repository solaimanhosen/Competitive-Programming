

def wrap(string, max_width):
    # return textwrap.fill(string, max_width)
    return "\n".join(textwrap.wrap(string, max_width))
