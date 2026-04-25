#include<stdio.h>
#include<string.h>
void main()
{
    char name[100],check[100];
    printf("Enter a string :");
    scanf("%s",name);
    strcpy(check,name);
    strrev(name);
    if(!strcmp(check,name))
        printf("The given string is palindrome : %s",name);
    else
        printf("The given string is not a palindrome : %s",check);
}

