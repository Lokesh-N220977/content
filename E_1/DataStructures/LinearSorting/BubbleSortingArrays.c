//Time complexity -- in average and worst case -- O(n^2)
#include<stdio.h>
void main(){
    int n;
    printf("Enter a the size of the array :");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        printf("Enter %d element :",i+1);
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            if(a[j]>a[j+1]){
                int temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    printf("The sorted array is :\n");
    for(int i=0;i<n;i++){
        printf("%d \t",a[i]);
    }
}
