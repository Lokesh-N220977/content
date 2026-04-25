#include<stdio.h>
#include<string.h>
void main()
{
    char file[50],word[50];
    int c,found=0;
    printf("Enter file name:");
    scanf("%s",file);
    printf("Enter the word to search in the file:");
    scanf("%s",word);
    FILE *ptr=fopen(file,"r");
    if(ptr==NULL)
        printf("%s file is not exist",file);
    else
    {
        char line[250];
        while (fgets(line, sizeof(line), ptr))
        {
            c++;
            if (strstr(line, word) != NULL)
            {
                printf("The word '%s' was found at line %d: %s", word,c, line);
                found = 1;
                break;
            }
        }
        if(found==0)
            printf("%s not found in %s file",word,file);
    }
    fclose(ptr);
}
