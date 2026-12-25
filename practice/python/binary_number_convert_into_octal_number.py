def binary_number_convert_into_decimal_number(binary_number):
    decimal_number = 0
    weight = 1
    while(binary_number > 0):
        remainder = binary_number % 10
        decimal_number = decimal_number + (remainder * weight)
        weight = weight * 8
        binary_number = binary_number // 10
    return decimal_number


print("enter a binary number convert into decimal number:")
output = input()
binary_number = int(output)
decimal_number = binary_number_convert_into_decimal_number(binary_number)
print("given binary number is converted into a octal number:",decimal_number)