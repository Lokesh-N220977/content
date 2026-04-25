#include<stdio.h>
main()
{
FILE *f1;
printf("Data input output");
f1=fopen("Input.txt","w");
char c;/*Open the file Input*/
while((c=getchar())!=EOF) /*get a character from key board*/
putc(c,f1); /*write a character to input*/
fclose(f1); /*close the file input*/
printf("nData outputn");
f1=fopen("Input.txt","r"); /*Reopen the file input*/
while((c=getc(f1))!=EOF)
printf("%c",c);
fclose(f1);
}
