#include<stdio.h>
int length(char *);
void copy(char *);
void concat(char *,char *);
void upper(char *);
char * compare(char *,char *);
void main()
{
    char s1[50],s2[50];
    printf("\nSTRING LENGTH\n");
    printf("Enter a string :");
    scanf("%s",&s1);
    int c=length(s1);
    printf("The length of the given string is %d\n",c);
    puts("--------------------------------------------------------------");
    printf("STRING COPYING\n");
    copy(s1);
    puts("\n------------------------------------------------------------");
    printf("STRING CONCATENATION\n");
    printf("Enter  string-1 :");
    scanf("%s",&s1);
    printf("Enter  string-2 :");
    scanf("%s",&s2);
    concat(s1,s2);
    puts("\n------------------------------------------------------------");
    printf("CONVERSION TO UPPERCASE\n");
    printf("Enter a string to convert it into uppercase letters :");
    fflush(stdin);
    fgets(s1,sizeof(s1),stdin);
    upper(s1);
    puts("\n------------------------------------------------------------");
    printf("STRING COMPARISION\n");
    printf("Enter string-1 :");
    scanf("%s",&s1);
    printf("Enter string-2 :");
    scanf("%s",&s2);
    puts(compare(s1,s2));
}
int length(char a[])
{
    int c=0,i;
    for(i=0;a[i]!='\0';i++,c++){}
    return c;
}
void copy(char a[])
{
    char b[50];
    for(int i=0;a[i]!='\0';i++)
        b[i]=a[i];
    printf("The copied string is %s",b);
}
 void concat(char a[],char b[])
{
    int c=length(a),d=length(b);
    for(int i=0;i<d;i++)
        a[c+i]=b[i];
    printf("The concatenated string is %s",a);
}
void upper(char a[])
{
    for(int i=0;a[i]!='\0';i++)
    {
        if(a[i]>='a' && a[i]<='z')
                a[i]-=32;
    }
    printf("The sting in uppercase is %s",a);
}
char * compare(char a[],char b[])
{
    int c=length(a),d=length(b),n,flag=0;
    n=(c>d)?c:d;
    for(int i=0;i<=n;i++)
    {
        if(a[i]!=b[i])
        {
            flag=1;
            break;
        }
    }
    if(flag)
        return "Given strings are not equal";
    else
        return "Given strings are equal";
}
