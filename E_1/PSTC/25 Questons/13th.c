#include<stdio.h>
void main()
{
    char ch;
    printf("Enter a alphabet :");
    scanf("%c",&ch);
    switch(ch)
    {
        case 'a':

        case 'e':

        case 'i':

        case 'o':

        case 'u':

        case 'A':

        case 'E':

        case 'I':

        case 'O':

        case 'U':
            printf("The given alphabet %c is vowel",ch);
            break;
        default :
            printf("The given alphabet %c is a consonant",ch);
    }
   /* if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' || ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U' )
        printf("The given alphabet %c is vowel",ch);
    else
        printf("The given alphabet %c is a consonant",ch);
/*
        if(ch=='a')
            printf("The given alphabet %c is vowel",ch);
        else if(ch=='e')
             printf("The given alphabet %c is vowel",ch);
        else if(ch=='i')
             printf("The given alphabet %c is vowel",ch);
        else if(ch=='0')
             printf("The given alphabet %c is vowel",ch);
        else if(ch=='u')
             printf("The given alphabet %c is vowel",ch);
        else if(ch=='A')
             printf("The given alphabet %c is vowel",ch);
        else if(ch=='E')
             printf("The given alphabet %c is vowel",ch);
        else if(ch=='I')
             printf("The given alphabet %c is vowel",ch);
        else if(ch=='O')
             printf("The given alphabet %c is vowel",ch);
        else if(ch=='U')
             printf("The given alphabet %c is vowel",ch);
        else
             printf("The given alphabet %c is consonant",ch);*/
}
