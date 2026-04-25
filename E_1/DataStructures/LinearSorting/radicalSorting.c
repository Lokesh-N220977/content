//It is also known as Bucket Sorting Time complexity-- O(d*(n+k))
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
    printf("The array before Sorting is :\n");
    for(int i=0;i<n;i++){
        printf("%d \t",a[i]);
    }
    int max=a[0],d=0;
    for(int i=0;i<n;i++){
        if(max<a[i])
            max=a[i];
    }
    int copy = max;
    while(copy != 0) {
        copy /= 10;
        d++;
    }
    int temp[10][n],e=10;
    while(d!=0)
    {
         int count[10] = {0};
         for (int i = 0; i < n; i++) {
            int bucket = (a[i] % e) / (e / 10); // Find the bucket index
            temp[bucket][count[bucket]++] = a[i];
        }
         int index = 0;
        for (int i = 0; i < 10; i++) {
            for (int j = 0; j < count[i]; j++) {
                a[index++] = temp[i][j];
            }
        }
        e=e*10;
        d--;
    }
    printf("\nThe sorted array is :\n");
    for(int i=0;i<n;i++){
        printf("%d \t",a[i]);
    }
}

