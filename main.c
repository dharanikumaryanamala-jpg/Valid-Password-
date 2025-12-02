/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include<stdio.h>
#include<ctype.h>
#include<string.h>
int main()
{
    char password[100];
    int len=0,special=0,capital=0,small=0,digit=0,count=0;
    scanf("%s",password);
    len=strlen(password);
    for(int i =0;i<len;i++)
    {
        if(!isalnum(password[i]))
        {
            special=1;
            break;
        }
        if(isupper(password[i]))
            capital=1;
        if(islower(password[i]))
            small=1;
        if(isdigit(password[i]))
            digit=1;
    }
    if(len<8 ||len>16)
    {
        printf("Invalid : Password length must be 8-16 characters");
        return 0;
    }
    if(capital&&small&&special&&digit)
        printf("Valid password\n");
    else
    {
        printf("Invalid password\n");
        if(!capital)
            printf("- No capital letter\n");
        if(!small)
            printf("- No small letter\n");
        if(!digit)
            printf("- No digit\n");
        if(!special)
            printf("-No special char\n");
    }
    
}
