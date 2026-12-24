#include<stdio.h>
#include<limits.h>
int main()
{
    int a[10]={2,3,4,5,6,7,8,9,10,11};
    int largest=a[0],secondlargest=INT_MIN;
    for(int i=1;i<10;i++)
    {
        if(largest<a[i])
        {
            secondlargest=largest;
            largest=a[i];
        }
        else if(a[i]>secondlargest && a[i]!=largest)
        {
            secondlargest=a[i];
        }
    }
    printf("Largest element of array is %d\n",largest);
    printf("Second largest element of array is %d\n",secondlargest);
    return 0;
}