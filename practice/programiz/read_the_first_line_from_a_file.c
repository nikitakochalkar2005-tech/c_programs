#include <stdio.h>
#include <stdbool.h>
#include <string.h>

/**
 * @brief this function read sentence from a file
 * @param file_name: file ka name ka kya hai
 * @return void: return void karana hai
 */

bool read_a_file(const char *file_name)
{
    if (file_name == nullptr)
    {
        return false;
    }

    FILE *file_pointer = fopen(file_name, "r");
    if (file_pointer == nullptr)
    {
        perror("File open failed");
        return false;
    }

    char first_line[256];
    if (fgets(first_line, sizeof(first_line), file_pointer) == nullptr)
    {
        perror("file read failed");
        fclose(file_pointer);
        return false;
    }
    printf("%s", first_line);
    if (fclose(file_pointer) == EOF)
    {
        perror("file close failed");
        return false;
    }

    return true;
}

int main(void)
{
    const char *file_name = "file.txt";
    return read_a_file(file_name) ? 0 : 1;
}