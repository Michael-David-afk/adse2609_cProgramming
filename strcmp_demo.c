/* This program demonstrates the usage of the string compare strcmp() function */

//Pre-Processor Directive
#include <stdio.h>
#include <string.h>

//function  definition for the show function
void show(const char *a, const char *b)
{

    int r  = strcmp(a, b);
    printf("%s vs. %s:", a, b);
    puts(r < 0 ? "less": r > 0 ? "greater" : "equal");

}

int main()
{
    show ("apple", "banana");
    show ("pear", "pear");
    show ("Zebra", "and");

    //strcmp() vs. strncmp()
    const char *s1 = "apple";
    const char *s2 = "apricot";

    //compare the entire string ('p' vs 'r' differ)
    printf("strcmp: %d\n", strcmp(s1, s2)); //output: negative value

    //compare only the first 2 characters ('ap' vs. 'ap')
    printf("strmmp: %d\n", strncmp(s1, s2, 2)); //output: 0 (equal)

    //    NB: Which One to Use
    //   • Use strcmp when you want to verify an exact match between two standard, null-terminated strings.
    //   • Use strncmp when you only care about matching the beginning (prefix) of a string, or when working with raw character buffers that might lack a null terminator.

    return 0;
}
