#include <stdio.h>
#include <string.h>
#include <stdlib.h>
/**
 * @brief this function concatenate of two string
 * @param first_string: first string jise concatenate karana hai
 * @param second_string: second string jise concatenate karana hai
 * @return new_string;
 */
char *concatenate_two_string(const char *first_string, const char *second_string)
{
    char *new_string = malloc(strlen(first_string) + strlen(second_string) + 1);
    if (new_string == NULL)
    {
        return NULL;
    }

    strcpy(new_string, first_string);
    strcat(new_string, second_string);
    return new_string;
}

int main(void)
{
    char *result = concatenate_two_string("nikita", "kochalkar");
    if (result == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("%s\n", result);
    free(result);
    return 0;
}
