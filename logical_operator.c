#include <stdio.h>
int main()
{
    int age;
    char is_indian;

    printf("Are you an indian citizen?(Y/N)");
    scanf(" %c", &is_indian);

    if (is_indian == 'Y' || is_indian == 'y')
    {

        printf("What is your age?");
        scanf(" %d", &age);

        if (age >= 18 && age <= 70)
        {
            printf("You are eligible for the job.");
        }
        else
        {
            printf("You are not eligible for this job.");
        }
    }
    else
    {

        printf("You are not eligible for this job.");
    }
    return 0;
}