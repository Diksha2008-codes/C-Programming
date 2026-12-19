#include<stdio.h>
int main()
{
     float a,b;
    char ch;
    printf("Enter the two numbers:");
    scanf("%f%f",&a,&b);
    printf("Enter the operator:");
    scanf(" %c",&ch);
    switch(ch)
    {
        case'+' :
        printf("%f" ,a+b);
        break;
        case'-':
        printf("%f" ,a-b);
        break;
        case'*':
        printf("%f" ,a*b );
        break;
        case'/':
         if(b==0)
         {
            printf("Division not possible!");
         }
         else
         {
            printf("%f" ,a/b);
         }
         break;
         default:
         printf("Invalid operator");
    }
    return 0;
}