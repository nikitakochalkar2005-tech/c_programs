#include <stdio.h>

[[nodiscard]] bool write_a_sentence_to_a_file(const char *file_name,
                                              const char *sentence)
{
    if (file_name == nullptr || sentence == nullptr)
    {
        return false;
    }

    FILE *file_pointer = fopen(file_name, "w");
    if (file_pointer == nullptr)
    {
        perror("File open failed");
        return false;
    }

    bool write_ok = true;
    if (fputs(sentence, file_pointer) == EOF)
    {
        perror("File write failed");
        write_ok = false;
    }

    if (fclose(file_pointer) == EOF)
    {
        perror("File close failed");
        write_ok = false;
    }

    return write_ok;
}

int main(void)
{
    const char *file_name = "file.txt";
    const char *sentence = "Nikita";

    if (!write_a_sentence_to_a_file(file_name, sentence))
    {
        return 1;
    }

    return 0;
}
