#include<stdio.h>
int main()
{
    int days;
    printf("Enter the number of days");
    scanf("%d" , &days);
    if(days==366)
    {
        printf("leap year");
    }
    else
    {
        printf("not leap year");
    }
    return 0;
}