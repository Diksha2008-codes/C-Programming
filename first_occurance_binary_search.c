#include<stdio.h>
int main()
{
    int a[7],key,mid,low=0,high=6,i,ans=-1;
    printf("Enter the key element:");
    scanf("%d",&key);
    for(i=0;i<7;i++)
    {
        printf("Enter the array element:");
        scanf("%d",&a[i]);
    }
    while(low<=high)
    {
        mid=(low+high)/2;
        if(key==a[mid])
        {
            ans=mid;
            high=mid-1;
        }
      if(key>a[mid])
        {
            low=mid+1;
        }
     if(key<a[mid])
        {
            high=mid-1;
        }
    }
    if(ans==-1)
    {
        printf("Element not found\n");
    }
    else
    {
        printf("Element found on index %d\n",ans);
    }
    return 0;
}