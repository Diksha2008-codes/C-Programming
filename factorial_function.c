#include<stdio.h>
unsigned long long factorial(int n)
{
    int i;
    unsigned long long int fact =1;
    for(i=1;i<=n;i++)
    {
        fact = fact*i;
    }
    return fact;
}
int main()
{
    int num;
    printf("Enter a number:");
    scanf("%d" ,&num);
    if(num<0)
    {
        printf("Factorial is invalid");
    }
    else
    {
        printf("Factorial of %d=%llu\n",num,factorial(num));
    }
    return 0;
}