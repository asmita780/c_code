#include<stdio.h>
#include<math.h>
// Armostrong number.
void main()
{
    unsigned long ctr=100;
    int digit,tampe,p,sum;
    for(ctr;ctr<=99999;ctr++)
    {
        sum=0;
        if(100<ctr<=999)
            p=3;
        else
            if(1000<ctr<9999)
                p=4;
            else
                if(10000<ctr<99999)
                    p=5;
        tampe=ctr;
        while(tampe>0)
        {
            digit=tampe%10;
            sum+=pow(digit,p); 
            tampe/=10;
        }
        if(ctr==sum)
            printf("%lu is an armstrong number\n",ctr);
    }
   
}




// void main()
// {
//     int n,ctr,el,sn,sn1=-1,oc=0;
//     printf("Enter the length of the array: ");
//     scanf("%d",&n);
//     int arry[n];
//     printf("Array elements...\n");
//     //assigning values to array.
//     for(ctr=0;ctr<n;ctr++){
//         printf("%d element: ",ctr);
//         scanf("%d",&el);
//         arry[ctr]=el;
//     }
//     printf("Enter the number! you are searching for: ");
//     scanf("%d",&sn);
//     //searching the number.
//     for(ctr=0;ctr<n;ctr++){
//         if(arry[ctr]==sn){
//             if(sn1==-1){
//                 sn1=ctr;
//             }
//             oc++;
//         }
//     }if(oc)
//         printf("\nyour number is = %d\nPossition: %d\nOccurence: %d\n\n",sn,sn1,oc);
//     else
//         printf("Number is not exist!\nThanks!\n\n");
// }





// void main()
// {
//     char ch;
//     printf("Enter a character: ");
//     scanf("%cl",&ch);
//     if(ch>='0' && ch <= '9')
//         printf("Character is an integer\n");
//     else 
//         if('A'<= ch <= 'Z' || 'a' <= ch <= 'z')
//             {
//                 if (ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U' || ch =='a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
//                     printf("Vowel\n");
//                 else
//                     printf("constant\n");
//             }

// }

// int main()
// {
//     int x =3;
//     int y =4;
//     printf("%d,%d",x++,++y);
//     // x=x++ + ++y;
//     // printf("x: %d,y: %d\n",x,y);
//     return 0;
// }


// void main()
// {
//     int arry[5],el,clr;
//     printf("Array elements...\nEnter array elements:\n");
//     for(clr=0;clr<5;clr++)
//     {
//         scanf("%d",&el);
//         arry[clr]=el;
//     }
//     printf("\nArray elements...\n");
//     for(clr=0;clr<5;clr++)
//     {
//         printf("%d ",arry[clr]);
//     }
// }




