/*
*
* *
* * * 
* * * *
* * * * *
*/

// #include <stdio.h>
// // #include <conio.h>

// void main()
// {
//     for (int i = 1; i<=5; i++)
//     {
//         for (int j = 1; j<=i; j++)
//         {
//             printf("*");
//         }
//         printf("\n");
//     }

// }



// #include<stdio.h>

// void main()
// {
//     int i=0;
//     int j = 0;
//     table:
//     i++;
//     table:
//     printf("*");
//     j++;
//     if(j<i){
//         goto table;
//     }
//     else{
//         j=0;
//         printf("\n");
//     }

// }


// #include <stdio.h>
//  int main()
//  {
//     int num , i = 1;
//     printf("enter a number: ");
//     scanf("%d", &num);

//     table:
//     printf("%d\n", num*i);
//     i++;
//     if(i<=10){
//         goto table;
//     }

//     return 0;

//  }



// int main()
// {
//     int range,i=2,j=1;
//     printf("enter range ");
//     scanf("%d",&range);

//     table:
//     printf("%d\n", i*j);
//     j++;
//     if(j<=10)
//     {
//         goto table;
//     }
//     else{
//         i++;
//         if(i<=range)
//         {
//             j=1;
//             goto table;
//         }
//     }
//     return 0;
// }




// 2 3 4 5
// 4 6 8 10
// 6 9 12 15
// 8 12 16 20
// 10 15 20 25
// 12 18 24 30
// 14 21 28 35
// 16 24 32 40
// 18 27 36 45
// 20 30 40 50


// int main()
// {
//     int j=2;
//     int count = 0;
//     for (int i=1; i<=20; i++)
//     {
//         printf("%d ", j);
//         count ++;
//         j++;
//         if(count>=4){
//             printf("\n");
//             count = 0;
//         }
//     }
//     return 0;
// }

// armstrong number

#include <stdio.h>
// #include<conio.h>
#include<math.h>

// int main()
// {
//     int a;
//     printf("Enter any digit number: ");
//     scanf("%d", &a);
//     int m=a,p=a;
//     int c=0;
//     while (a>0)
//     {
//         a=a/10;
//         c++;
//     }
//     int sum = 0;
//     int k,d;
//     while(m>0)
//     {
//         d=m%10;
//         k=pow(d,c);
//         sum+=k;
//         m=m/10;
//     }
//     printf("%d", sum);
    // if(sum==p)
    // {
    //     printf("p is an armstrong");
    // }
    // else{
    //     printf("p is not an armstrong number");
    // }
//     return 0;
// }



// void main()
// {
//     //signed
//     short a;
//     a =131072;
//     printf("%d\n", a); // 0
//     printf("Hello \"world\"");

//     int b;
//     b = 4294967296;
//     printf("%d",b);

//     //unsigned
//     unsigned short c;
//     c = 65536;
//     printf("%d", c);
// }




int main()
{
    short a = 20;
    int b = 10;
    printf("size of short = %ld\n",sizeof(short));
    printf("size of int = %ld\n", sizeof(int));
    printf("size of a and b = %ld,%ld\n\n = ",sizeof(a),sizeof(b));
}



