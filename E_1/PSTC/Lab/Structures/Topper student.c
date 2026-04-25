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
        double phone;
    }a;
};
void main()
{
    int n,num;
    printf("Enter number of students details need to be enter :");
    scanf("%d",&n);
    struct student s[n];
    for (int i=0;i<n;i++)
    {
        printf("Enter REGID number :");
        scanf("%d",&s[i].regid);
        printf("Enter the name of the student :");
        fflush(stdin);
        gets(s[i].name);
        printf("Enter the CGPA of the student(don't enter %% ):");
        scanf("%f",&s[i].cgpa);
        if(s[i].cgpa>10)
        {
            printf("CGPA cannot be more than 10");
            exit(0);
        }
        printf("Enter village name :");
        scanf("%s",s[i].a.village);
        printf("Enter district name :");
        scanf("%s",s[i].a.district);
        printf("Enter phone number :");
        scanf("%lf",&s[i].a.phone);
    }
    float max=s[0].cgpa;
    for(int i=0;i<n;i++)
    {
        if(max<s[i].cgpa)
        {
            max=s[i].cgpa;
            num=i;
        }
    }
    printf("The Topper among %d students is %s",n,s[num].name);
}
