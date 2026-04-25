#include<stdio.h>
void main()
{
    char a[30];
    printf("Enter your name :");
    scanf("%[^\n]s",&a);
    printf("\n%s",a);
}
