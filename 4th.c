#include <stdio.h>
int main()
{
    char first [9];
    char middle [9];
    char surname[9];

    printf("Please enter your first name: ");
    scanf(" %9s", &first);

    printf("\nPlease enter your middle name: ");
    scanf(" %9s", &middle);

    printf("\nPlease enetr your surname: ");
    scanf(" %9s", &surname);

    printf("\n Welcome %9s %9s %9s  welcome of C language", &first, &middle, &surname);

    return 0;
}