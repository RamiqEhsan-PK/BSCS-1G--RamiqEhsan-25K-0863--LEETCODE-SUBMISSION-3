#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <ctype.h>

bool PallindromeFound = false;

void Ispallindrome(char str[]);

int main()
{

    char words[][10] = {{"abc"}, {"racecar"}, {"ada"}};
    int i = 0, index, num_words = sizeof(words) / sizeof(words[0]), word_len;

    if (num_words < 1 || num_words > 100)
    {
        printf("Invalid input: Number of words must be between 1 and 100\n");
        return 1;
    }

    printf("String list:\n\n");
    for (int j = 0; j < num_words; j++)
    {
        word_len = strlen(words[j]);

        if (word_len < 1 || word_len > 100)
        {
            printf("Invalid input: Word length must be between 1 and 100\n");
            return 1;
        }

        for (int k = 0; k < word_len; k++)
        {
            if (!islower(words[j][k]) || !isalpha(words[j][k]))
            {
                printf("Invalid input: Words must contain only lowercase English letters\n");
                return 1;
            }
        }

        printf("%d. %s\n", j + 1, words[j]);
    }

    while (!PallindromeFound && i < sizeof(words) / sizeof(words[0]))
    {
        index = i;
        Ispallindrome(words[i]);
        i++;
    }

    if (PallindromeFound)
    {
        printf("\nFirst Pallindrome: %s", words[index]);
    }
    else
    {
        printf("\nFirst Pallindrome: ");
    }
}

void Ispallindrome(char str[])
{

    int start = 0, end = strlen(str) - 1;

    for (start, end; start < end; start++, end--)
    {

        if (str[start] != str[end])
        {
            return;
        }
    }

    PallindromeFound = true;
}