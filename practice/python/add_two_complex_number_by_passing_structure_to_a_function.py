class Complex:
    def __init__(self, real_number, imaginary_number):
        self.real_number = real_number;
        self.imaginary_number = imaginary_number;

def add_complex_numbers(first_real_number, second_real_number, first_imaginary_number, second_imaginary_number):
    total = []
    total.append(first_real_number + second_real_number)
    total.append(first_imaginary_number + second_imaginary_number)
    return total

total = add_complex_numbers(5, 3, 8, 10)
print(f"Total Complex Number: {total[0]} + {total[1]}i")