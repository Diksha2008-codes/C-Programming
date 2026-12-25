#include<stdio.h>
int main()
{
    int n,a[100];
    printf("Enter the number:");
    scanf("%d",&n);
    printf("Enter the array elements:");
    for(int i=0;i<n;i++)
    {
     scanf("%d" ,&a[i]);
    }
     int k;
     printf("Enter the k:");
     scanf("%d",&k);
     for(int j=0;j<k;j++)
     {
        int temp=a[0];
        for(int i=0;i<n-1;i++)
     a[i]=a[i+1];
    a[n-1]=temp;
     }
for(int i=0;i<n;i++)
printf("%d ",a[i]);
return 0;
}