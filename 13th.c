#include<stdio.h>
int main()
{
    float a,b;

    printf("Please enter the base length of the triangle: ");
    scanf("%f", &a);

    printf("Please enter the height of the triangle: ");
    scanf("%f", &b);

    float X=(a*b)/2;

    printf("The area of the triangle with base length %f and height %f is %f", a,b,X);

    return 0;
}