#include<stdio.h>
int main()
{
    int a,b;

    printf("Please enter your first number: ");
    scanf("%d", &a);

    printf("Please eneter your second number: ");
    scanf("%d", &b);

    printf("Here are the results of the operations: ");
    printf("\n%d + %d = %d", a,b,(a+b));
    printf("\n%d - %d = %d", a,b,(a-b));
    printf("\n%d * %d = %d", a,b,(a*b));
    printf("\n%d / %d = %d", a,b,(a/b));
    printf("\n%d modulous %d = %d", a,b,(a%b));

    return 0;
}