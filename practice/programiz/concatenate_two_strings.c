#include <stdio.h>
#include <string.h>
/**
 * @brief this function concatenate of two string
 * @param first_string: first string jise concatenate karana hai
 * @param second_string: second string jise concatenate karana hai
 * @return void: kuch return nahi karana hai
 */

void concatenate_of_two_string(const char *first_string, const char *second_string)
{
    char join[100];

    if (first_string == NULL || second_string == NULL)
    {
        printf("error: null pointer provided\n");
        return;
    }

    snprintf(join, sizeof(join), "%s %s", first_string, second_string);
    printf("Full Name: %s\n", join);
}

int main(void)
{
    const char *first = "nikita";
    const char *last = "kochalkar";
    concatenate_of_two_string(first, last);
    return 0;
}