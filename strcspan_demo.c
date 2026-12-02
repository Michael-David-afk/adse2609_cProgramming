/* This program demonstrates the usage */

//Pre-Processor directive
#include <stdio.h>
#include <string.h>

int main()
{

    char s[20] = "Hello";
    strcat(s, ", ");
    strcat(s, "C");
    printf("%s\n", s);
    printf("%s\n", strcat(s, "!"));

    return 0;
}
