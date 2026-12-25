
def display_its_won_source_code_as_output():
    file = open(__file__, 'r')
    file_read = file.read()
    print(file_read)
    file.close()


display_its_won_source_code_as_output()