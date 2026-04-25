#include<stdio.h>
#include<stdlib.h>
void main()
{
    char file[50];
    int words=0,lines=0;
    printf("Enter File name :");
    scanf("%s",file);
    FILE *ptr;
    ptr=fopen(file,"r");
    if(ptr==NULL)
    {
        printf("FILE does not exist");
    }
    else
    {
        char ch;
        while((ch=fgetc(ptr))!=EOF)
        {
            if(ch==' ' || ch=='\n')
                words++;
            if(ch=='\n')
                lines++;
        }
        if (lines > 0 || words > 0)
        {
            lines++;
            words++;
        }
            printf("\nThe number of words in given file is %d",words);
            printf("\nThe number of lines in the given file is %d",lines);
    }
    fclose(ptr);
}
