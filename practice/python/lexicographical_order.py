def lexicographical_order(row_index, column_index, string_of_words):
    for index in range(row_index):
        for index_row in range(index+1, row_index):
            swap_words = False
            for column in range(column_index):
                if(string_of_words[index][column] != string_of_words[index_row][column]):
                    if(string_of_words[index][column] > string_of_words[index_row][column]):
                        swap_words = True
                    
                break 
                if(string_of_words[index_row][column] == none):
                    break   

            if (swap_words):
                for column in range(column_index):
                
                    temp = string_of_words[index][column]
                    string_of_words[index][column] = string_of_words[index_row][column]
                    string_of_words[index_row][column] = temp

row_index = 3
column_index = 3
string_of_words = [['cat', 'dog', 'apple'], ['banana', 'cherry', 'date'], ['fig', 'grape', 'kiwi']]
print("================= before sorting =================")
for row in string_of_words:
    print(row)
print("================= after sorting =================")
lexicographical_order(row_index, column_index, string_of_words)
for row in string_of_words:
    print(row)