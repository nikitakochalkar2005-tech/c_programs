def print_pyramids_and_pattern():
    rows = 5
    columns = 5
    for row in range(rows):
        for column in range(columns):
            if(column <= row):
                print("*", end = " ")
            else:
                print(" ", end = " ")
        print()
    
print_pyramids_and_pattern()