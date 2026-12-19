#include<stdio.h>
int main()
{
    int a[10]={2,3,4,5,6,7,8,9,10,11};
    int *p=a;
    printf("The reverse order of the array is:");
    for(int i=9;i>=0;i--)
    {
        printf("%d ",*(p+i));
    }
    printf("\n");
    return 0;
}