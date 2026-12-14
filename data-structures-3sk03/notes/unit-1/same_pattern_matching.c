#include <stdio.h>
#include <string.h>
#include <stdbool.h>
/**
 * @brief This function searches for a pattern in the given text using
 * the naïve pattern matching algorithm.
 *
 * @param text The text in which the pattern is searched.
 * @param pattern The pattern to be searched in the text.
 *
 * @return Returns the first position of the pattern if found;
 * otherwise, returns -1.
 */
int patter_matching(char *text, char *pattern)
{

    int text_len = strlen(text);
    int pattern_len = strlen(pattern);
    int max_shift = text_len - pattern_len; // formula of max shift MAX = is S-R
    bool match_found;
    int comparisons = 0;
    for (int char_index = 0; char_index < pattern_len; char_index++)
    {
    }
}