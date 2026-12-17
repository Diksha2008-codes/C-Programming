#include<stdio.h>
int main()
{
    int a,b;
    char operator;
    printf("Enter the two numbers: ");
    scanf("%d%d" ,&a,&b);
    printf("Enter the operator: ");
    scanf(" %c " , &operator);
    if(operator=='+')
    {
        printf("result=%d" ,a+b);
    }
    else if(operator=='-')
    {
        printf("result=%d",a-b);
    }
    else if(operator=='*')
    {
        printf("result=%d",a*b);
    }
    else if(operator=='/')
    {
        if(b==0)
        {
            printf("division not possible");
        }
        else
        {
        printf("result=%d",a/b);
        }
    }
    else
    {
        printf("Invalid operator");
    }
    return 0;
}