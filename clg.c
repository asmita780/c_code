#include<stdio.h>
void main()
    {
    int num,ctr=1;
    printf("Enter a number: ");
    scanf("%d",&num);
    printf("ascending");
    asc:
    printf("\n%d*%d=%d",num,ctr,num*ctr);
    ctr++;
    if(ctr<=10)
        goto asc;
    printf("\nDescending");
    ctr--;
    dsc:
    printf("\n%d*%d=%d",num,ctr,num*ctr);
    ctr--;
    if(ctr>=1)
        goto dsc;
    printf("\n");
    }

// #include <stdio.h>
// void main(){
//     int str,end;
//     printf("Enter start & end: ");
//     scanf("%d %d",&str,&end);
//     printf("Ascending table");
//     Atable:
//     if(str<=end){
//         if(str%2==0){
//             printf("\n%d",str);
//         }
//         str++;
//         goto Atable;
//     }else{
//     printf("\nDescending table");
//     Dtable:
//         if(end>0){
//         if(end%2==0){
//             printf("\n%d",end);
//         }
//         end--;
//         goto Dtable;
//     }   
//     }
// }



// #include <stdio.h>
// void main(){
//     int str,end,clr,count=0;
//     char ch;
//     printf("Enter start & end: ");
//     scanf("%d %d",&str,&end);
//     if(str>=end){
//         for(clr=str;clr>=end;clr--){
//             if(clr%5==0){
//                 count++;
//                 continue;
//             }
//             printf("%d\n",clr);
//         }
//         printf("Number of factors of 5 is: %d\n",count);
//     }else{
//         for(clr=str;clr<=end;clr++){
//             if(clr%5==0){
//                 count++;
//                 continue;
//             }
//             printf("%d\n",clr);
//         }
//         printf("Number of factors of 5 is: %d\n",count);
//     }
// }



// #include <stdio.h>
// int gvar = 10;
// void First()
// {
//     int ifirst = 20;
//     printf("\ngvar of first value = %d",gvar);
//     printf("\nValue of ifirst = %d\n\n",ifirst);
// }
// void main()
// {
//     int imain = 30;
//     printf("i of main value = %d",imain);
//     // printf("\ni of first value = %d",ifirst);
//     printf("\ngvar of main value = %d",gvar);
//     First();
// }


// large number between two numbers
// #include <stdio.h>
// void main()
// {
//     int fnum,snum;
//     printf("Enter first number: ");
//     scanf("%d",&fnum);
//     printf("Enter second number: ");
//     scanf("%d",&snum);
//     printf("  Your first number is: %d",fnum);
//     printf("\n  Your second number is: %d",snum);
//     if(fnum == snum)
//     {
//         printf("\n  both numbers are equal.\n\n");
//     }
//     else if(fnum > snum)
//     {
//         printf("\n  your first number %d is largest.\n\n",fnum);
//     }
//     else{
//         printf("\n  your second number %d is largest number.\n\n",snum);
//     }
// }


