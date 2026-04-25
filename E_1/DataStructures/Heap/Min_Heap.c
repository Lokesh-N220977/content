#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

int heap[MAX_SIZE];
int size = 0;

// Function to swap two elements
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Function to heapify up after insertion
void heapifyUp(int index) {
    int parent = (index - 1) / 2;
    while (index > 0 && heap[index] < heap[parent]) {
        swap(&heap[index], &heap[parent]);
        index = parent;
        parent = (index - 1) / 2;
    }
}

// Function to insert an element into the heap
void insert(int key) {
    if (size >= MAX_SIZE) {
        printf("Heap overflow!\n");
        return;
    }
    heap[size] = key;
    size++;
    heapifyUp(size - 1);
    printf("Inserted %d\n", key);
}

// Function to heapify down after deletion
void heapifyDown(int index) {
    int leftChild = 2 * index + 1;
    int rightChild = 2 * index + 2;
    int smallest = index;

    if (leftChild < size && heap[leftChild] < heap[smallest])
        smallest = leftChild;
    if (rightChild < size && heap[rightChild] < heap[smallest])
        smallest = rightChild;

    if (smallest != index) {
        swap(&heap[index], &heap[smallest]);
        heapifyDown(smallest);
    }
}

// Function to delete the maximum element (root)
void deleteMax() {
    if (size <= 0) {
        printf("Heap underflow!\n");
        return;
    }
    int maxElement = heap[0];
    heap[0] = heap[size - 1];
    size--;
    heapifyDown(0);
    printf("Deleted %d\n", maxElement);
}

// Function to search for an element in the heap
int search(int key) {
    for (int i = 0; i < size; i++) {
        if (heap[i] == key)
            return i;
    }
    return -1;
}

// Function to display the heap
void display() {
    printf("Heap elements: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", heap[i]);
    }
    printf("\n");
}

// Function to perform heap sort
void heapSort() {
    int originalSize = size;
    while (size > 1) {
        swap(&heap[0], &heap[size - 1]);
        size--;
        heapifyDown(0);
    }
    size = originalSize; // Restore original size
    printf("Heap sorted: ");
    display();
}

// Main function with switch-case menu
int main() {
    int choice, key;

    do {
        printf("\nMenu:\n1. Insert\n2. Search\n3. Delete Max\n4. Display\n5. Heap Sort\n6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter key to insert: ");
                scanf("%d", &key);
                insert(key);
                break;
            case 2:
                printf("Enter key to search: ");
                scanf("%d", &key);
                int result = search(key);
                if (result != -1)
                    printf("Key %d found at index %d\n", key, result);
                else
                    printf("Key %d not found!\n", key);
                break;
            case 3:
                deleteMax();
                break;
            case 4:
                display();
                break;
            case 5:
                heapSort();
                break;
            case 6:
                printf("Exiting program...\n");
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (choice != 6);

    return 0;
}
