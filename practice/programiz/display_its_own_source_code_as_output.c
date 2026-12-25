#include <stdio.h>

/**
 * @brief this function display its won source code as output
 * @return bool: gar kuch error aaya to false dega aur kuch error nahi aaya to true dega return
 *
 */

[[nodiscard]] bool display_its_own_source_code_as_output(void)
{
    FILE *file_pointer = fopen(__FILE__, "r"); // __FILE__ compile-time par source file ka naam deta hai.
    if (file_pointer == nullptr)
    {
        perror("Error opening file"); // perror("Error opening source file");: Yeh <stdio.h> ka function hai jo aapke message ke saath system ki asli error wajah (jaise "No such file or directory") standard error (stderr) par print kar deta hai.
        return false;
    }
    int character = 0;
    while ((character = fgetc(file_pointer)) != EOF)
    {
        putchar(character); // putchar(character): Yeh <stdio.h> ka function hai jo ek character ko standard output (stdout) par print kar deta hai.
    }
    bool read_ok = true;
    if (ferror(file_pointer))
    {
        perror("Error reading file");
        read_ok = false;
    }
    if (fclose(file_pointer) != 0)
    {
        perror("Error closing file");
        read_ok = false;
    }
    file_pointer = nullptr;
    return read_ok;
}

int main(void)
{
    return display_its_own_source_code_as_output() ? 0 : 1;
}