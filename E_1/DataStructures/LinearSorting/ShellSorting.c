//Time complexity---O(n) to O(n square)
//Best case can achieve O(n log n)
#include<stdio.h>
void main()
{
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
    for (int gap = n/2; gap > 0; gap /= 2) {
        for (int i = gap; i < n; i++) {
            int temp = a[i];
            int j;
            for (j = i; j >= gap && a[j - gap] > temp; j -= gap) {
                a[j] = a[j - gap];
            }
            a[j] = temp;
        }
    }

    printf("\nThe sorted array is :\n");
    for(int i=0;i<n;i++){
        printf("%d \t",a[i]);
    }
}
