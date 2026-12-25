#include<stdio.h>
int main()
{
    int a[5]={2,3,4,5,6},n,found=0;
    int *p=a;
    printf("Enter the number:");
    scanf("%d",&n);
    for(int i=0 ; i<5;i++)
    {
        if(n==p[i])
        {
            found=1;
            printf("Position :%d\n" ,i+1);
            break;
        }
    }
       if(found==1)
       {
       printf("Found\n");
       }
       else
       {
        printf("Not found\n");
       }
       return 0;
}