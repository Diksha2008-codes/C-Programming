#include<stdio.h>
int main()
{
    int a[10]={2,3,4,5,6,7,8,9,10,11},largest=a[0];
    for(int i=1;i<10;i++)
    {
        if(a[i] > largest)
        {
            largest=a[i];
        }
    }
    printf("The largest element of array is %d\n" , largest);
    return 0;
}