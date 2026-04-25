#include<stdio.h>
#include<string.h>
void main()
{
    char input[100];
    printf("Enter a string : ");
    gets(input);
    //scanf("%s",input);
    int n=strlen(input);
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(input[j]>input[j+1])
            {
                char c;
                c=input[j];
                input[j]=input[j+1];
                input[j+1]=c;
            }
        }
    }
    printf("The sorted string in ascending order is \"%s\".",(input));
    printf("\nThe sorted string in descending order is \"%s\".",strrev(input));
}
