#include<stdio.h>
#include<string.h>
void main()
{
    char input[100];
    printf("Enter the string : ");
    scanf("%s",input);
    int i=0;
    while(input[i]!='\0')
    {
        if(input[i]>=65 && input[i]<=90)
            input[i]+=32;
        else
            input[i]-=32;
        i++;
    }
    printf("%s",input);
}
