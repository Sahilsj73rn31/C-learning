#include<stdio.h>
int main()
{
    float C;

    printf("Please enter the temperature of the room in celsius: ");
    scanf("%f", &C);

    float F=(C-32)*5/9;

    printf("The temperature of the room in fahrenheit is %f ",F);

    return 0;
}