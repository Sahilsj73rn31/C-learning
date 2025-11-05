#include <stdio.h>
int main()
{
    int integer;
    float decimal;
    double doub;
    char character;
    printf("The size of int is %lu bytes", sizeof(integer));
    printf("The size of float is %lu bytes", sizeof(decimal));
    printf("The size if  double %lu bytes", sizeof(doub));
    printf("The size of character is %lu bytes", sizeof(character));
}