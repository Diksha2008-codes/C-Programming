#include<stdio.h>
int main()
{
    int a[7],key,i,low=0,high=6,mid;
    printf("Enter the key element:");
    scanf("%d",&key);
    for(i=0;i<7;i++)
    {
        printf("Enter array element:");
        scanf("%d",&a[i]);
    }
    while(low<=high)
    {
    mid=(high+low)/2;
    if(a[mid]==key)
    {
       printf("Element found on the index %d\n",mid);
       break;
    }
    else if(key>a[mid])
    {
        low=mid+1;
    }
    else if(key<a[mid])
    {
        high=mid-1;
    }
}
if(low>high)
{
    printf("element not found\n");
}
    return 0;
}