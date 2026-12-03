#include <stdio.h>
int main()
{
    char alphabets[26];

    int i;

    for (i = 0; i < 26; i++)
    {
        alphabets[i] = (char)i + 97;
        printf("%c\n", alphabets[i]);
    }

    return 0;
}