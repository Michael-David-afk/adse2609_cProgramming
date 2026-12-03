/* C program demonstrates how to get the size of a structure*/

//Pre-processor directive
#include <stdio.h>
#include <string.h>

//Define the structure
struct a { char c; int i; char d; };
struct b { int i; char c; char d; };

int main(void)
{
    printf("char + int + char : %zu bytes\n", sizeof(struct a));
    printf("int + char + char : %zu bytes\n", sizeof(struct b));
    printf("sum of the members: %zu bytes\n",
           sizeof(char) + sizeof(int) + sizeof(char));
    return 0;
}
