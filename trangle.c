#include <stdio.h>
void trangle(char c,int h);
void main()
{
    char c;
    int h;
    printf("--------------Pyramid-------------\n");
    printf("\nEnter any character: ");
    scanf("%c",&c);
    printf("Enter the height of trangle ");
    scanf("%d",&h);
    trangle(c,h);
}

void trangle(char c,int h)
{
    int octr,ictr;
    for (octr = 1;octr<=h;octr++)
    {
        for (ictr=1;ictr<=(h-octr);ictr++)
        {
            printf(" ");
        }
        for(ictr=1;ictr<=octr;ictr++)
        {
            printf("%c ",c);

        }
        printf("\n");
    }
}