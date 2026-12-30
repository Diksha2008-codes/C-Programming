#include<stdio.h>
int main()
{
    int a[5],key,i;
    printf("Enter the key element:");
    scanf("%d",&key);
    for(i=0;i<5;i++)
    {
    printf("Enter the array element:");
    scanf("%d",&a[i]);
    }
    for(i=0;i<5;i++)
    {
    if(key==a[i])
    {
        printf("element found %d\n",i);
        break;
    }
}
    if(i==5)
    {
        printf("element not found\n");
    }
    return 0;
}