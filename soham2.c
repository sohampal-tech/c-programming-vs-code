#include<stdio.h>
int main()
{
    int m,n,sum=0;
    printf("\n entre the value of m:");
    scanf("%d",&m);
    printf("\n entre the value of n:");
    scanf("%d",&n);
 while(m<=n)
    {
        sum = sum+m;
        m++;    //condition update
    }
        printf("\n sum = %d",sum); 
    return 0;
}