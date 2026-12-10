#include <stdio.h>
/**
 * @brief Copies a string.
 * @param string
 * @return void
 */

void copy_string_without_using_strcpy(int string_characters_size, char string_of_characters[])
{
    char new_string[string_characters_size + 1];
    if (string_characters_size <= 0 || string_of_characters == nullptr)
    {
        return;
    }
    for (int index = 0; index < string_characters_size; index++)
    {
        new_string[index] = string_of_characters[index];
    }
    new_string[string_characters_size] = '\0';
    printf("\nafter coping the string: ");
    printf("%s", new_string);
}

int main(void)
{
    int string_size;
    printf("enter size of string array\n");
    scanf("%d", &string_size);
    char string[string_size];
    printf("enter a string to copy without using strcpy\n");
    for (int index = 0; index < string_size; index++)
    {
        scanf(" %c", &string[index]);
    }
    printf("\nbefore coping a string:\t");
    for (int index = 0; index < string_size; index++)
    {
        printf("%c", string[index]);
    }
    copy_string_without_using_strcpy(string_size, string);

    return 0;
}
