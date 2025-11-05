#include<stdio.h>
int main()
{
    int age;
    int D,M,Y;
    long long int N;
    char aad_req = 'y';
    char is_indian;


    printf("Are you an indian citizen?(Y/N)");
    scanf(" %c", &is_indian);
    
    if(is_indian == 'Y' || is_indian == 'y')
    {

        printf("Please enter your age:\n ");
        scanf("%d", &age);
        
        if(age<18)
        {
            printf("You are too young for thid job.\n");
        }

        else if(age>70)
        {
            printf("Your are too old for this job.\n");

        } 

        else if(age>=18)
        {
            printf("Please enter your 'D.O.B'.\n ");
            scanf("%d %d %d", &D,&M,&Y);

            printf("Do you have an aadhar card?(if yes type 'y' and if no type 'n'.\n");
            scanf(" %c", &aad_req);

            if(aad_req == 'y' || aad_req == 'Y')
            {
                printf("Please enter your aadhar card numbe
                    
                    r\n");
                scanf(" %lld", &N);

                printf("Your aadhar card number is: %lld", N);
                printf("\nYou will recive a conformation message on the number linked to your aadhar.\n");

            }

            else{
                printf("Please enter your email ID.");
            }

        }
    }    
        
    else
    {
        printf("You are not eligible for applyin:)");
    }

    return 0;
}