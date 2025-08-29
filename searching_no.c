#include<stdio.h>
int ArryEntry();
void ArryDisplay(int a);
void main()
{
    int a;
    a=ArryEntry();
    ArryDisplay(a);
}

int ArryEntry()
{
    int arry[10];
    for(int ctr=1;ctr<=10;ctr++)
    {
        printf("\nEnter ctr[%d]th element: ",ctr);
        scanf("%d",&arry[ctr]);
    }
    return arry;
}

void ArryDisplay(int a)
{
    for(int ctr = 1;ctr <= 10;ctr++)
    {
        // printf("ctr[%d]",a[ctr]);
    }
}