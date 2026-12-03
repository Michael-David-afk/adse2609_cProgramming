/* C program demonstrates how to define a structure and declare its variables of its type.*/

//Pre-processor directive
#include <stdio.h>
#include <string.h>

//Define the cat structure
struct cat
{
    char bk_name[25];
    char author[20];
    int edition;
    float price;
};

//main function provided the entry point to the program/application
int main()
{
    //Declare and initialize a struct cat variable with a brace list of book details
    struct cat book1 = {"C Primer", "Prata", 6, 45.5f};

    //Declare another struct cat variable
    struct cat book2;
    //Assign the book 2 variable its details
    strcpy(book2.bk_name, "The C book");
    strcpy(book2.author, "Banahan");
    book2.edition = 2;
    book2.price = 30.0f;

    //Display the details of book1 & book 2
    printf("\nBook 1 Details:");
    printf("\n---------------------------------------------------");
    printf("\nBook Title: %s", book1.bk_name);
    printf("\nAuthor: %s",book1.author);
    printf("\nBook Edition: %d", book1.edition);
    printf("\nBook Price: %.2f", book1.price);
    printf("\n----------------------------------------------------");

    printf("\nBook 2 Details:");
    printf("\n----------------------------------------------------");
    printf("\nBook Title: %s", book2.bk_name);
    printf("\nAuthor: %s",book2.author);
    printf("\nBook Edition: %d", book2.edition);
    printf("\nBook Price: %.2f", book2.price);
    printf("\n----------------------------------------------------");


    return 0;
}
