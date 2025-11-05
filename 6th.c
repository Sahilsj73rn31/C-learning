#include<stdio.h>
int main()
{
    float PI=3.14;
    float r;

    printf("Please eneter the radius of the circle: ");
    scanf("%f", &r);

    float A=2*PI*r;

    printf("The circumference of the circle with radius %f is %f", r, A);
    return 0;
}