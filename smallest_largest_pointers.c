#include<stdio.h>
int main()
{
    int a[10]={2,3,4,5,6,7,8,9,10,11};
    int *p=a;
    int largest=*p ,smallest=*p;
    for(int i=1;i<10;i++)
    {
        if(largest<*(p+i))
        {
            largest=*(p+i);
        }
        else if(smallest>*(p+i))
        {
            smallest=*(p+i);
        }
    }
    printf("The largest element of the array is : %d\n" , largest);
    printf("The smallest element of the array is : %d\n" ,smallest);
    return 0;
}