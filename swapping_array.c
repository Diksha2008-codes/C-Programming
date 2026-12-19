#include<stdio.h>
int main()
{
    int a[10]={2,3,4,5,6,7,8,9,10,11};
    int *p=a;
    int *q=a+9;
    int temp;
    while(p<q)
    {
        temp=*p;
        *p=*q;
        *q=temp;
        p++;
        q--;
    }
    printf("Reversed array:");
    for(int i=0;i<10;i++)
    {
        printf("%d " ,*(a+i));
    }
    printf("\n");
    return 0;
}