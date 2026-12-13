#include <stdio.h>
typedef struct add_two_distances_using_structure
{
    int feet;
    float inch;
} distance;

distance add_two_distance(int feet, int feet1, float inch, float inch1)
{
    distance sum = {};
    sum.feet = feet1 + feet;
    sum.inch = inch + inch1;
    while (sum.inch >= 12)
    {
        sum.inch = sum.inch - 12;
        sum.feet = sum.feet + 1;
    }
    return sum;
}

int main(void)
{
    distance total = add_two_distance(4, 9, 7, 9);
    printf("total feet is %i \n total inch is %.2f ", total.feet, total.inch);
    return 0;
}
