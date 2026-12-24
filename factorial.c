#include<stdio.h>
int main()
{
    int n;
    long long unsigned int fact=1;
    printf("Enter the number:");
    scanf("%d" ,&n);
    if(n<0) 
    {
        printf("factorial is not valid");
    }
    else
    {
        for(int i=1;i<=n;i++)
        {
            fact=fact*i;
        }
        printf("Factorial of %d=%llu\n",n,fact);
    }
    return 0;
}