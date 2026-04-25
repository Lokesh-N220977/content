#include<stdio.h>
#include<stdlib.h>
struct student
{
    int regid;
    char name[100];
    float cgpa;
    struct address
    {
        char village[100];
        char district[100];
        long int phone;
    }a;
};
void main()
{
    int n,num;
    printf("Enter number of students details needed :");
    scanf("%d",&n);
    struct student s[n];
    for (int i=0;i<n;i++)
    {
        printf("Enter REGID number :");
        scanf("%d",&s[i].regid);
        printf("Enter the name of the student :");
        fflush(stdin);
        gets(s[i].name);
        printf("Enter the CGPA of the student(don't enter % ):");
        scanf("%f",&s[i].cgpa);
        if(s[i].cgpa>=10)
        {
            printf("CGPA cannot be more than 10");
            exit(1);
        }
        printf("Enter village name :");
        scanf("%s",s[i].a.village);
        printf("Enter District name :");
        scanf("%s",s[i].a.district);
        printf("Enter Phone Number :");
        scanf("%ld",&s[i].a.phone);
    }
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(s[j].regid>s[j+1].regid)
            {
                struct student test=s[j];
                s[j]=s[j+1];
                s[j+1]=test;
            }
        }
    }
    printf("\nThe students ascending order of their REGID:\n");
    printf("S.NO \t REGID \t\t NAME\n");
    for(int i=0;i<n;i++)
    {
        printf("%d \t %d \t\t %s\n",i+1,s[i].regid,s[i].name);
    }
}
