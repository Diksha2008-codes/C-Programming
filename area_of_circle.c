#include<stdio.h>
#define PI 3.14
int main()
{
    int r,area;
    printf("Enter the radius of circle:");
    scanf("%d" ,&r);
    area=PI*r*r;
    printf("The area of the circle is %d" , area);
return 0;
}