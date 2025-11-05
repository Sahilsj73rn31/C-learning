#include<stdio.h>
int main()
{
    float a,b,x;

    printf("Enter your first number: ");
    scanf("%f", &a);

    printf("Enter your second number: ");
    scanf("%f", &b);

    x=a;
    a=b;
    b=x;

    printf("The numbers after swaping are %f and %f", a,b);

    return 0;
}