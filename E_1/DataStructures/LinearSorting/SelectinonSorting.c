//Time complexity -- O(n^2)
#include<stdio.h>
void main(){
    int n,min;
    printf("Enter the size of the array :");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        printf("Enter %d element :",i+1);
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n-1;i++){
            min=i;
        for(int j=i+1;j<n;j++){
            if(a[i]>a[j]){
                min=j;
            }
        }
        if(min!=i){
            int temp=a[i];
                a[i]=a[min];
                a[min]=temp;
        }
    }
    printf("The sorted array is :\n");
    for(int i=0;i<n;i++){
        printf("%d \t",a[i]);
    }
}
