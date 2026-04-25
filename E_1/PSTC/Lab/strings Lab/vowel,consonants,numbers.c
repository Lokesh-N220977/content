#include<stdio.h>
#include<string.h>
void main()
{
    char str[100];
    printf("Enter the string : ");
    //scanf("%s",str);
    gets(str);
    int i=0,vowel=0,con=0,num=0,sym=0;
    while(str[i]!='\0')
    {
        if((str[i]>=65 && str[i]<=90) || (str[i]>=97 && str[i]<=122))
        {
            if(str[i]=='a' || str[i]=='A' || str[i]=='e' || str[i]=='E' || str[i]=='i' || str[i]=='I' || str[i]=='o' || str[i]=='O' || str[i]=='u' || str[i]=='U')
                vowel++;
            else
                con++;
        }
        else if(str[i]>=48 && str[i]<=57)
            num++;
        else
            sym++;
        i++;
    }
    printf("\nThe number of \nVowels : %d \nConsonants : %d \nNumbers : %d \nSymbols : %d ",vowel,con,num,sym);
}
