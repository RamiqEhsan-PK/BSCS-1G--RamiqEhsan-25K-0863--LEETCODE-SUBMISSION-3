#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>

bool isVowel(char c)
{
    c = tolower(c);
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

int main()
{

    char str[] = "Leetcode";
    printf("Original string: %s\n\n", str);

    int length = strlen(str);

    if (length < 1 || length > 3 * 100000)
    {
        printf("Invalid input. Length out of range.");
        return 1;
    }

    for (int i = 0; i < length; i++)
    {

        if (str[i] < 32 || str[i] > 126)
        {
            printf("Invalid input. String must contain only printable ASCII characters.");
        }
    }

    int start = 0, end = length - 1;

    char temp;

    while (start < end)
    {

        while (start < end && !isVowel(str[start]))
        {
            start++;
        }

        while (start < end && !isVowel(str[end]))
        {
            end--;
        }

        if (start < end)
        {
            char temp = str[start];
            str[start] = str[end];
            str[end] = temp;

            start++;
            end--;
        }
    }

    printf("Reversed vowels string: %s", str);

    return 0;
}