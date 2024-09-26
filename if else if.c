#include<stdio.h>
 int main()
{
     int marks;
    printf("enter your marks?");
    scanf("%d", &marks);
    if(marks>700)
    {
        printf("congrachulation you are the first boy in our class");
    }
    else if( marks>500)
    {
         printf("you are the second boy in our class");
    }
    else if (marks>300)
    {
        printf("you are the third boy in our class");
    }
    else
    {
        printf("sorry you falled");
    }

}