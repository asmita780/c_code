#include<stdio.h>
void table(int num,int lmt,int ctr);
void main()
{
    int num,lmt,ctr;
    printf("-------------Table-------------");
    printf("\nEnter a number: ");
    scanf("%d",&num);
    printf("Enter limit for table: ");
    scanf("%d",&lmt);
    table(num,lmt,ctr);
}

void table(int num,int lmt,int ctr)
{
    for(ctr=1;ctr<=lmt;ctr++)
    {
        printf("%d * %d = %d\n",ctr,num,ctr*num);
    }
}