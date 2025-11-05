#include<stdio.h>
int main()
{
    float a,b;

    printf("Please enter the first number: ");
    scanf("%f", &a);

    printf("Please enter your second number: ");
    scanf("%f", &b);

    float  result=a*b;

    printf("The multiplication of the two float number %f and %f is %f", a,b,result);

    return 0;

}