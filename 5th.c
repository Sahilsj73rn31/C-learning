#include<stdio.h>
int main()
{
    float a;
    printf("Please enter the side of your cube: ");
    scanf(" %f", &a);

    printf("The volume of the cube with side %f is: %f", a, a*a*a);

    return 0;
}