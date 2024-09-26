# include<stdio.h>
int main()
{
    int agei=22;
    int *ptr=&age;
    int age=*ptr;
    printf("%d\n",age);
    //address
    printf("%p\n",&age);
    printf("%p\n",ptr);
    printf("p\n",&ptr);
   //data
    printf("%d\n",age);
    printf("%d\n",*ptr);
    printf("%d\n",*(&age));
    return 0;

}