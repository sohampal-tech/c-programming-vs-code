#include<stdio.h>
int main()
{
    int age;
    printf("\n enter our age");
    scanf("%d", &age);
    switch (age)
    {
    case 5:
        printf("the age is 5");
        break;
        case 15:
        printf("the age is 15");
        break;
        case 25:
        printf("the age is 25");
        break;
    
    default:
    printf("then age is not 5,15,25");
        break;
    }
}