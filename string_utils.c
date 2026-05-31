#include "../include/string_utils.h"
#include <ctype.h>

/* Count vowels in a string. */
int countVowels(const char* s)
{
    int count = 0;

    while (*s != '\0')
    {
        char c = tolower(*s);

        if (c == 'a' || c == 'e' || c == 'i' ||
            c == 'o' || c == 'u')
        {
            count++;
        }

        s++;
    }

    return count;
}

/* Count consonants in a string. */
int countConsonants(const char* s)
{
    int count = 0;

    while (*s != '\0')
    {
        char c = tolower(*s);

        if (isalpha(c) &&
            c != 'a' && c != 'e' &&
            c != 'i' && c != 'o' &&
            c != 'u')
        {
            count++;
        }

        s++;
    }

    return count;
}
