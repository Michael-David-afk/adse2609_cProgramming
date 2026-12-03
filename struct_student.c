/* C program demonstrates how to define a structure and declare its variables of its type.*/

//Pre-processor directive
#include <stdio.h>
#include <string.h>

//Define the cat structure
struct student
{
    int studentNo;
    char name[40];
    int birthYear;
    char course[12];
    float feePaid;
    unsigned short currentSem;
};

//main function provided the entry point to the program/application
int main()
{
    //Declare and initialize a struct cat variable with a brace list of student details
    struct student stud1= {123456, "Michael Franklyn", 2017, "ADSE", 45000.0, 1};

    //Declare another struct sudent variable
    struct student stud2;
    //Assign the stud 2 variable its details
    stud2.studentNo = 98765;
    strcpy(stud2.name, "Ryan Kut");
    stud2.birthYear = 2017;
    strcpy(stud2.course, "ADSE");
    stud2.feePaid = 45000.0f;
    stud2.currentSem = 3;

    //Display the details of stud1 & stud2
    printf("\nStudent 1 Details:");
    printf("\n---------------------------------------------------");
    printf("\nStudent Number: %d", stud1.studentNo);
    printf("\nName: %s",stud1.name);
    printf("\nBirth Year: %d", stud1.birthYear);
    printf("\nCourse: %s", stud1.course);
    printf("\nFee Paid: %.2f", stud1.feePaid);
    printf("\nCurrent Semester: %hu", stud1.currentSem);
    printf("\n----------------------------------------------------");
    printf("\nStudent 2 Details:");
    printf("\n---------------------------------------------------");
    printf("\nStudent Number: %d", stud2.studentNo);
    printf("\nName: %s",stud2.name);
    printf("\nBirth Year: %d", stud2.birthYear);
    printf("\nCourse: %s", stud2.course);
    printf("\nFee Paid: %.2f", stud2.feePaid);
    printf("\nCurrent Semester: %hu", stud2.currentSem);
    printf("\n----------------------------------------------------");

    return 0;
}
