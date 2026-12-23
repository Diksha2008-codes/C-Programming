#include<stdio.h>
int main()
{
    int n,sum=0,remainder;
    printf("Enter the number:");
    scanf("%d",&n);
    while(n>0)
    {
        remainder=n%10;
        sum=sum+remainder;
        n=n/10;
    }
    printf("The sum of digits of the number=%d",sum);
    return 0;
}
