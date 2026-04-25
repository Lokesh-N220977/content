//Time complexity -- O(n) in best case
// O(n^2) worst and average case.
#include<stdio.h>
void main(){
    int n;
    printf("Enter the size of the array :");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        printf("Enter %d element :",i+1);
        scanf("%d",&a[i]);
    }
    for(int i=1;i<n;i++){
        for(int j=0;j<i;j++){
            if(a[i]<a[j]){
                int temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }
    printf("The sorted array is :\n");
    for(int i=0;i<n;i++){
        printf("%d \t",a[i]);
    }
}

