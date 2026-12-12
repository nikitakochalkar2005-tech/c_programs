#include <stdio.h>
#include <stdbool.h>
/**
 * @brief this function aregmement the string in a lexicographical order
 * @return void:
 * @param array_row_size: array ki row size kitani hai
 * @param array_column_size: array ki column size kitani hai
 */

void lexicographical_order(int array_column_size, int array_row_size, char array[][array_column_size])
{
    if (array_row_size < 2 || array_column_size <= 0)
    {
        return;
    }
    for (int index = 0; index < array_row_size - 1; index++)
    {
        for (int index_row = index + 1; index_row < array_row_size; index_row++)
        {
            bool swap_words = false;
            for (int column_index = 0; column_index < array_column_size; column_index++)
            {
                if (array[index][column_index] != array[index_row][column_index])
                {
                    if (array[index][column_index] > array[index_row][column_index])
                    {
                        swap_words = true;
                    }
                    break;
                }
                if (array[index_row][column_index] == '\0')
                {
                    break;
                }
            }
            if (swap_words)
            {
                for (int column = 0; column < array_column_size; column++)
                {
                    char temp = array[index][column];
                    array[index][column] = array[index_row][column];
                    array[index_row][column] = temp;
                }
            }
        }
    }
}

int main(void)
{

    char array[][9] = {"apple", "banana", "mango", "nibu", "emerald", "honeydew", "kiwi"};
    int array_row_size = 7;
    int array_column_size = 9;

    for (int index = 0; index < array_row_size; index++)
    {
        printf("%s\n", array[index]);
    }
    lexicographical_order(array_column_size, array_row_size, array);
    printf("\nAfter sorting in lexicographical order:\n");
    for (int index = 0; index < array_row_size; index++)
    {
        printf("%s\n", array[index]);
    }
    return 0;
}