#include<stdio.h>
#include<string.h>
void main()
{
    char str[20];
    char ptr[20];
    printf("Enter the string-1: ");
    scanf("%s",str);
    printf("Enter the string-2: ");
    scanf("%s",ptr);
    if(!strcmpi(ptr,str))
        printf("The given strings are equal");
}
