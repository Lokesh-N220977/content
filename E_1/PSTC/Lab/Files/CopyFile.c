#include<stdio.h>
void main()
{
    char file1[50],file2[50];
    printf("Enter file name(To copy text):");
    scanf("%s",file1);
    printf("Enter file name(To paste text):");
    scanf("%s",file2);
    FILE *ptr1=fopen(file1,"r"),*ptr2=fopen(file2,"w");
    if(ptr1==NULL)
        printf("%s file is not exit",file1);
    else if(ptr2==NULL)
        printf("%s file is not created",file2);
    else
    {
        char ch;
        while((ch=fgetc(ptr1))!=EOF)
        {
            fputc(ch,ptr2);
        }
        printf("The text in %s file is copied to %s file",file1,file2);
    }
}
