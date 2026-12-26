#include <stdio.h>

/**
 * @brief this function is printing the pyramids and patterns
 * @param void
 * @return void
 */
void print_pyramids_and_patterns()
{
    printf("Printing pyramids and patterns...\n");
    int rows = 5;
    int columns = 5;
    for (int row = 1; row <= rows; row++)
    {
        for (int column = 1; column <= columns; column++)
        {
            if (column <= row)
                printf("* ");
            else
                printf("  ");
        }
        printf("\n");
    }
}

int main(void)
{
    print_pyramids_and_patterns();
    return 0;
}
