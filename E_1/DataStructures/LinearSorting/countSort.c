//Time complexity -- O(n+k)
#include<stdio.h>
#include<string.h> //for initializing the variable sized array
void main(){
    int n;
    printf("Enter a the size of the array :");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        printf("Enter %d element :",i+1);
        scanf("%d",&a[i]);
    }
    printf("The array before Sorting is :\n");
    for(int i=0;i<n;i++){
        printf("%d \t",a[i]);
    }
    int max=a[0];
    for(int i=0;i<n;i++){
        if(max<a[i])
            max=a[i];
    }
    int c[max+1],t=0;
    memset(c,0,sizeof(c));
    for(int i=0;i<max+1;i++)
    {
        for(int j=0;j<n;j++)
            if(i==a[j]){
                c[i]=++t;
            }
    }
    int res[n];
    for(int i=n-1;i>=0;i--)
    {
        for(int j=0;j<max+1;j++){
            if(a[i]==j){
                res[--c[j]]=a[i];
                break;
            }
        }
    }

    printf("\nThe sorted array is :\n");
    for(int i=0;i<n;i++){
        printf("%d \t",res[i]);
    }
}
