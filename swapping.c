#include<stdio.h>
int main()
{
    int a,b,temp;
    printf("Enter the two numbers:");
    scanf("%d%d",&a,&b);
    temp=a;
    a=b;
    b=temp;
    printf("The first number after swapping is %d\n",a);
    printf("The second number after swapping is %d\n",b);
    return 0;
}