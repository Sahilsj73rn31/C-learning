#include<stdio.h>
int main()
{
    float a,b;

    printf("please enter the length of the rectangle: ");
    scanf("%f", &a);

    printf("please enter the breath of the rectangle: ");
    scanf("%f", &b);

    float P=2*(a+b);

    printf("The total lenth of rectangle of length %f and breath %f is %f", a,b,P);

    return 0;


}