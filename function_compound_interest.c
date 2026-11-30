/* This Program demonstrates  passing a value by reference to a function to calculate
the compound interest on a loan/deposit amount */

//Pre-processor directive
#include <stdio.h>
#include <math.h>

//Function Prototype/function declaration for compound interest function
void calc_compound_interest(float*ptrPrincipal, float rate, unsigned short years);


//Main function provides an entry point into out program
int main(void)
{
    //Variables to be use in the program
    float principalAmount, interestRate, initialAmount;
    unsigned short duration;

    //Request/prompt the user for the principal
    printf("\nPlease enter the principal/loan amount:\n");
    scanf("%f", &principalAmount);

    //Request/prompt the user for the interest rate
    printf("\nPlease enter the interest rate:\n");
    scanf("%f", &interestRate);

    //Request/prompt the user for the duration
    printf("\nPlease enter the payment duration:\n");
    scanf("%hu",&duration);

    //Calculate the compound interest using the function
    calc_compound_interest(&principalAmount, interestRate, duration);

    //Display the loan/deposit details
    printf("\nLoan/Deposit Details:\n");
    printf("\n____________________________________________");
    printf("\nInitial Amount Kes:%2f", initialAmount);
    printf("\nInterest rate:%2f%%",interestRate);
    printf("\nDuration in Years:%hu", duration);
    printf("\nFinal Amount Kes: %2f",principalAmount);
    printf("\n____________________________________________");

    return 0;
}//End of Function main

//Function defination for the compound interest fuction
void calc_compound_interest(float * ptrPrincipal, float rate, unsigned short years);
{
    //Calculate the compound interest by modifying the prinicpal directly
    *ptrPrincipal = *ptrPrincipal *pow(1 + (rate/100.0), years);
}
