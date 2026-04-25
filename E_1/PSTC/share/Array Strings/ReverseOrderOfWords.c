#include <stdio.h>
#include<string.h>
void main()
{
    char input[100];
    printf("Enter a sentence :");
    gets(input);
    char str[50][100];
    int i=0,j=0,k=0;
    while(input[i]!='\0')
    {
        if(input[i]==' ')
        {
            str[j][k]='\0';
            j++;
            k=0;
        }
        else
        {
            str[j][k]=input[i];
            k++;
        }
        i++;
    }
    str[j][k]='\0';
    for(i=j;i>=0;i--)
    {
        printf("%s ",str[i]);
    }
}
