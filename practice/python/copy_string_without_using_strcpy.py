def copy_string(string):
    copied_string = []
    for char in string:
        copied_string.append(char)
    return "".join(copied_string)

copied = copy_string("Hello, World!")
print("before copying:", "Hello, World!")
print("after copying:", copied)