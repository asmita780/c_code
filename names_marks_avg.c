#include<stdio.h>
int main()
{
    char names[5][50];
    int marks[5],i, sum=0;
    printf("Enter students name: \n");
    for (i=0;i<5;i++)
    {
        scanf("%s",&names[i][i]);
        scanf("%d",&marks[i]);
        sum+=marks[i];
    }
    printf("students name____________\n");
    for (i=0;i<5;i++)
    {
        printf("%s\n",names[i]);
    }
    printf("Average of student 1 = %d",sum/5);
    return 0;
}



