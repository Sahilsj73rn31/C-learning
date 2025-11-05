#include <stdio.h>

int main() {
    int age;
    int M;

    printf("please enter your age:\n");
    scanf("%d", &age);

    if (age >= 18) {  
        printf("You are eligible for this job\n");
        printf("Please enter your birth month:\n");
        scanf("%d", &M);
        printf("You are eligible for applying for the job:\n");
    } 
    
    else {
        printf("You are not eligible for the job:\n");
    }

    printf("Your age is %d\n", age);


    
    return 0;
}
