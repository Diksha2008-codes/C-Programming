#include<stdio.h>
int main()
{
    int a[10]={2,3,4,5,6,7,8,9,10,11};
    int sum=0;
    int *p=a;
    for(int i=0;i<10;i++)
    {
        sum=sum+*p++;
    }
    printf("sum of array elements is :%d\n" , sum);
    return 0;
}