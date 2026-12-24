#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number:");
    scanf("%d" ,&n);
    if(n%2==0)
    {
    if(n>0)
    {
        printf("The number is even and positive\n");
    }
    else if (n==0)
    {
        printf("The number is even and zero\n");
    }
    else
    {
        printf("The number is even and negative\n");
    }
}
else
{
 if(n>0)
 {
    printf("The number is positive and odd\n");
 }
 else 
 {
    printf("The number is negative and odd\n");
 }

 }
return 0;
}