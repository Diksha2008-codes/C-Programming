#include<stdio.h>
int main()
{
    int a[7],key,low=0,high=6,mid,ans=-1;
    printf("Enter the key element:");
    scanf("%d",&key);
    for(int i=0;i<7;i++)
    {
        printf("Enter the array element:");
        scanf("%d",&a[i]);
    }
     while(low<=high)
     {
        mid=(low+high)/2;
        if(a[mid]==key)
        {
            ans=mid;
            low=mid+1;
        }
         if(a[mid]<key)
        {
            low=mid+1;
        }
         if(a[mid]>key)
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
       printf("Element found on the index %d\n",ans);
     }
     return 0;
}