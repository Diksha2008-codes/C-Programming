#include<stdio.h>
int main()
{
    int a[10]={2,3,4,5,6,7,8,9,10,11};
    int *p=a;
    int largest=*p;
    for(int i=1;i<10;i++)
    {
        if(largest<*(p+i))
       {
        largest=*(p+i);
       }
    }
    printf("The largest element of the array is %d\n" ,largest);
    return 0;
}