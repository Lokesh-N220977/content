#include<stdio.h>
#include<string.h>
void main()
{
    int n;
    printf("Enter the number of elements should be the array :");
    scanf("%d",&n);
    char str[n][100];
    for(int i=0;i<n;i++)
    {
        printf("Enter %d string :",i+1);
        scanf("%s",str[i]);
    }
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(strcmpi(str[j],str[j+1])>0)
            {
                char a[100];
                strcpy(a,str[j]);
                strcpy(str[j],str[j+1]);
                strcpy(str[j+1],a);
            }
        }
    }
    printf("The words in dictionary order :\n");
    for(int i=0;i<n;i++)
    {
        printf("%s \n",str[i]);
    }
}
