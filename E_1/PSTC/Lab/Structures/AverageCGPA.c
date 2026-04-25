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
        unsigned long long int phone;
    }a;
};
void main()
{
    int n,num;
    float total,avg;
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
        if(s[i].cgpa>10)
        {
            printf("CGPA cannot be more than 10");
            exit(1);
        }
        printf("Enter village name :");
        scanf("%s",s[i].a.village);
        printf("Enter District name :");
        scanf("%s",s[i].a.district);
        printf("Enter Phone Number :");
        scanf("%llu",&s[i].a.phone);
        total+=s[i].cgpa;
    }
    avg=total/n;
    printf("The phone numbers of the students above average CGPA:\n");
    for(int i=0;i<n;i++)
    {
        if(s[i].cgpa>avg)
            printf("%llu\n",s[i].a.phone);
    }
}
