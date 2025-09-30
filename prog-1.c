#include<stdio.h>

int main()
{
    int score;
    char grade;

    printf("Enter Your Score: ");
    scanf("%d",&score);

    grade = (score>=80)
                ? 'A' 
                : (score>=70)
                    ? 'B'
                    :(score>=60)
                        ? 'C'
                        :(score>=50)
                            ? 'D'
                            :(score>=40)
                                ? 'E'
                                : 'F';

    switch(grade)
    {
        case 'A':
            printf("Your Grade is: %c.",grade);
            break;
        case 'B':
            printf("Your grade is: %c.",grade);
            break;
        case 'C':
            printf("Your Grade is: %c.",grade);
            break;
        case 'D':
            printf("Your Grade is: %c.",grade);
            break;
        case 'E':
            printf("Your Grade is: %c.",grade);
            break;
        default:
            printf("Your Grade is: %c.",grade);
    }
    return 0;
}