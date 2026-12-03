// This program demonstarates passing an array to a function

//Pre-processor directive
#include <stdio.h>
#include <string.h>

int count_vowels(const char *s)
{
    int n = 0;
    for (; *s != '\0'; s++)
        if (strchr("aeiouAEIOU", *s) != NULL)
            n++;
    return n;
}

void to_upper(char *s)
{
    for (; *s != '\0'; s++)
        *s = (char)toupper((unsigned char)*s);
}

int main()
{

    char word[] = "Assigments";
    printf("%s has %d vowels\n",
           word, count_vowels(word));
    to_upper(word);
    printf("upper case: %s\n", word);

    return 0;
}
