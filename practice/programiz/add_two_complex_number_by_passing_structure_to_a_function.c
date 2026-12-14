#include <stdio.h>
typedef struct add_two_complex_number_by_passing_structure_to_a_function
{
    float real_number;
    float imaginary_number;
} complex;

/**
 * @brief this function add two complex number
 * @param first_imaginary_complex_number: first  imaginary complex number jo add karana hai
 * @param second_imaginary_complex_number: second imaginary complex number jo add karana hai
 * @param first_real_complex_number: first real complex number jo add karana hai
 * @param second_real_complex_number: second  real  complex number jo add karana hai
 * @return sum:
 */

complex add(float first_imaginary_complex_number, float second_imaginary_complex_number, float first_real_complex_number, float second_real_complex_number)
{
    complex sum = {};
    sum.real_number = first_real_complex_number + second_real_complex_number;
    sum.imaginary_number = first_imaginary_complex_number + second_imaginary_complex_number;
    return sum;
}

int main(void)
{
    complex total = add(2.3, 4.3, 5.4, 6.4);
    printf(" real number is %.2f and imaginary number is %.2fi\n", total.real_number, total.imaginary_number);

    return 0;
}
