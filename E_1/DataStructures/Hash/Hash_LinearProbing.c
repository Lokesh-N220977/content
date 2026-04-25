#include <stdio.h>
#include <stdlib.h>

#define TABLE_SIZE 10
#define EMPTY -1

int hashTable[TABLE_SIZE];

// Function to initialize the hash table
void initializeTable() {
    for (int i = 0; i < TABLE_SIZE; i++) {
        hashTable[i] = EMPTY;
    }
}

// Function to insert a key into the hash table using linear probing
void insert(int key) {
    int index = key % TABLE_SIZE;
    while (hashTable[index] != EMPTY) {
        index = (index + 1) % TABLE_SIZE;
    }
    hashTable[index] = key;
    printf("Inserted %d\n", key);
}

// Function to search for a key in the hash table
int search(int key) {
    int index = key % TABLE_SIZE;
    int startIndex = index;

    while (hashTable[index] != EMPTY) {
        if (hashTable[index] == key) {
            return index; // Key found at this index
        }
        index = (index + 1) % TABLE_SIZE;
        if (index == startIndex) break; // Prevent infinite loop
    }
    return -1; // Key not found
}

// Function to delete a key from the hash table
void delete(int key) {
    int index = search(key); // Find the key first
    if (index != -1) {
        hashTable[index] = EMPTY;
        printf("Deleted %d\n", key);
    } else {
        printf("Key %d not found!\n", key);
    }
}

// Function to display the hash table
void display() {
    printf("Hash Table:\n");
    for (int i = 0; i < TABLE_SIZE; i++) {
        if (hashTable[i] == EMPTY)
            printf("Index %d: [EMPTY]\n", i);
        else
            printf("Index %d: %d\n", i, hashTable[i]);
    }
}

// Main function with switch-case for options
int main() {
    int choice, key;
    initializeTable();

    do {
        printf("\nMenu:\n1. Insert\n2. Search\n3. Delete\n4. Display\n5. Exit\n");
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
                printf("Enter key to delete: ");
                scanf("%d", &key);
                delete(key);
                break;
            case 4:
                display();
                break;
            case 5:
                printf("Exiting program...\n");
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (choice != 5);

    return 0;
}
