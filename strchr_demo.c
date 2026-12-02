/*This progam demonstrates the usage of the string character strchr() function*/

//Pre-Processor Directive
#include <stdio.h>
#include <string.h>

int main()
{
    char s[] = "programming";
    char *p = strchr(s, 'g');
    if (p != NULL)
        printf("first g at index %td\n", p - s);
        p = strchr(s, 'z');
    if (p == NULL)
        printf("z is not present\n");
        p = strrchr(s, 'g');
        printf("last g at index %td\n", p - s);

    return 0;
}
