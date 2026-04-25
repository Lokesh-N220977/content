#include<stdio.h>
void quickSort(int*, int, int);
int partition(int*, int, int);
void main(){
    int n;
    printf("Enter the size of the array: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0; i<n; i++){
        printf("Enter %d element: ", i+1);
        scanf("%d",&arr[i]);
    }
    quickSort(arr, 0, n-1);
    printf("The sorted array is:\n");
    for(int i=0; i<n; i++){
        printf("%d \t", arr[i]);
    }
}

void quickSort(int arr[], int left, int right) {
    if (left < right) {
        int pi = partition(arr, left, right);
        quickSort(arr, left, pi - 1);
        quickSort(arr, pi + 1, right);
    }
}

int partition(int arr[], int left, int right) {
    int pivot = arr[right];
    int i = (left);
    for (int j = left; j < right; j++) {
        if (arr[j] < pivot) {
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++;
        }
    }
    int temp = arr[i ];
    arr[i ] = arr[right];
    arr[right] = temp;
    return (i );
}

