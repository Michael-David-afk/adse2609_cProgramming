// This program demonstarates passing an array to a function

//Pre-processor directive
#include <stdio.h>

void double_all(int a[], int n)
{
    for (int i = 0; i < n; i++)
        a[i] *= 2;
}

//Function to display array values
void display (int values[], int n)
{
    for (int i = 0; i < n; i++)
        printf("%d ", values[i]);
}

int main(void)
{
    int v[4] = {1, 2, 3, 4};
    int n = sizeof(v)/sizeof(v[0]);
    printf("\nNumber of elements in array v[] is %d:",n);
    printf("\nOriginal Array Values:");
    display(v,n);
    double_all(v, n);
    printf("\nModified Array Values:");
    display(v,n);
    printf("\n");

    return 0;
}
