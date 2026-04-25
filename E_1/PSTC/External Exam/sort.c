#include<stdio.h>
#include<string.h>
void main()
{
    char s[100];
    printf("Enter a string to sort :");
    fflush(stdin);
    gets(s);
    int i=0,n=0;
    while(s[i]!='\0')
    {
        n++;
        i++;
    }
    for(i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(s[j]>s[j+1])
            {
                char t=s[j];
                s[j]=s[j+1];
                s[j+1]=t;
            }
        }
    }
    printf("The sorted string in ascending order is %s",s);
    printf("\nThe sorted string in descending order is %s",strrev(s));
}
