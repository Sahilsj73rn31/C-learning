#include<stdio.h>
int main()
{
    float P,R,T;

    printf("Please enter the principle amount: ");
    scanf("%f", &P);

    printf("Please enter the rate of interest: ");
    scanf("%f", &R);

    printf("Please enter the duration for which you are going to invets the amount: ");
    scanf("%f", &T);
    
    float SI=(P*R*T)/100;

    printf("The S.I. on your amount'%f' for given rate of interest'%f' and duration'%f' is: %f", P,R,T,SI);

    return 0;
    
}