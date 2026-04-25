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
    }a;
};
void main()
{
    printf("Enter number of student details need to be enter :");
    int n;
    scanf("%d",&n);
    struct student s[n];
    for(int i=0;i<n;i++)
    {
        printf("Enter student REGID :");
        scanf("%d",&s[i].regid);
        printf("Enter student name :");
        fflush(stdin);
        gets(s[i].name);
        printf("Enter CGPA :");
        scanf("%f",&s[i].cgpa);
        if(s[i].cgpa>10)
        {
            printf("CGPA cannot be more than 10");
            exit(1);
        }
        printf("Enter village name :");
        scanf("%s",s[i].a.village);
        printf("Enter district name :");
        scanf("%s",s[i].a.district);
    }
    float max=s[0].cgpa;
    int t=0;
    for(int i=0;i<n;i++)
    {
        if(max<s[i].cgpa)
        {
            max=s[i].cgpa;
            t=i;
        }
    }
    printf("The topper among %d students is %s.",n,s[t].name);
    printf("\nThe topper details:\nREGID:%d \nName:%s \nCGPA :%f \nvillage:%s \n District:%s",s[t].regid,s[t].name,s[t].cgpa,s[t].a.village,s[t].a.district);

}
