#include<stdio.h>
// #include<conio.h>
int main()
{
    char names[5][50];
    int i,j;
    float cp[5],sp[5],quantity[5],pf,profit[5];
    for(i=0;i<=3;i++)
    {
        printf("Enter details of product %d: \n",i);
        printf("Product name %d: ",i);
        scanf("%s",names[i]);
        printf("cost prince %d: ",i);
        scanf("%f",&cp[i]);
        printf("sale price %d: ",i);
        scanf("%f",&sp[i]);
        printf("Quantity %d: ",i);
        scanf("%f",&quantity[i]);
        if(cp[i]<sp[i])
        {
            pf=sp[i]-cp[i];
        }else{
            pf=0;
        }
        profit[i]=pf;
        printf("\n");

    }

    for(i=0;i<3;i++)
    {
        printf("%f\n",profit[i]);
    }
    return 0;
}