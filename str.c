#include<stdio.h>
#include<string.h>
int main()
{
    char uname[20],pass[20],Nuname[20],Npass[20];
    uname[20]="admin";
    pass[20]="adnin123";
    printf("Enter username: ");
    fgets(Nuname,sizeof(Nuname),stdin);
    // Nuname(strcspn(Nuname,'\n')='\0';
    printf("Enter password: ");
    fgets(Npass,sizeof(Npass),stdin);
    
    if(strcmp(uname,Nuname)==0)
    {
        if(strcmp(pass,Npass)==0)
        {
            printf("Welcome!\n");
        }
        else{
            printf("Try again!\n");
        }
    }
    else
    {
        printf("Try again!\n");
    }

    return 0;

}