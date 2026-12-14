#include <stdio.h>
#include <string.h>
#include <stdbool.h>

/**
 * @brief  First Pattern Matching Algorithm (Slow Algorithm)
 * @param  text: Wo badi string (Text) jisme hume pattern dhundhna hai
 * @param  pattern: Wo target substring (Pattern) jise hum search kar rahe hain
 * @return Agar pattern mil jata hai to 1-based index, nahi to -1
 */
int find_pattern(const char *text, const char *pattern)
{
    // String lengths ke liye descriptive variable names
    int text_len = strlen(text);       // Badi string (T) ki length
    int pattern_len = strlen(pattern); // Target pattern (P) ki length

    // Max shift limit (S - R)
    int max_shift = text_len - pattern_len;
    printf("%i", max_shift);

    // Loop control variables ko descriptive naam diye hain
    for (int shift_index = 0; shift_index <= max_shift; shift_index++)
    {
        bool match_found = true; // Har naye character alignment par match true maan kar chalenge

        for (int char_index = 0; char_index < pattern_len; char_index++)
        {
            // Text aur pattern ke characters ko step-by-step compare karna
            if (pattern[char_index] != text[shift_index + char_index])
            {
                match_found = false; // Mismatch milte hi flag false kiya
                break;               // Inner loop ko break kiya taaki useless comparisons na hon
            }
        }

        // Agar bina break hue saare characters match ho gaye (match_found true raha)
        if (match_found)
        {
            return shift_index + 1; // 1-based output return kiya (exam standard ke liye)
        }
    }

    return -1; // Agar poore text me pattern kahin nahi mila
}

int main(void)
{
    const char *text = "HELLO WORLD";
    char pattern[100]; // Variable allocated with clear array size

    printf("Enter a pattern to search in \"HELLO WORLD\":\n");
    scanf("%[^\n]%*c", pattern);

    int found_index = find_pattern(text, pattern);

    if (found_index == -1)
    {
        printf("\n❌ Pattern mismatch! Pattern not found.\n");
    }
    else
    {
        printf("\n🎉 Pattern match successful at index: %d\n", found_index);
    }

    return 0;
}
