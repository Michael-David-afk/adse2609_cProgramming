/* This Program demonstrates a function to square a number passed to it & return its square  */

//Pre-processor directive
#include <stdio.h>


    //Function prototype/function declaration for the square function
    int squarer(int n);

    //main function provides an entry point into our program
    int main(void)
    {
        //variables to be used in the program
        int n = 1;
        for(;n <= 10; n++)
            printf("\nSquare of %2d is %3d.",n,squarer(n));

        return 0;
    }//End of function main

    //Function definition of the squarer function
    int squarer(int n)
    {
        return n*n;
    }//End of function squarer


