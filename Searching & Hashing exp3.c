// Implementation of mid square hash function.


#include <stdio.h>

#define SIZE 100

int hashTable[SIZE];

// Initialize hash table
void initialize() {
    int i;

    for (i = 0; i < SIZE; i++) {
        hashTable[i] = -1;
    }
}

// Mid Square Hash Function
int midSquare(int key) {
    long long square;
    int middle;

    square = (long long)key * key;

    // Extract two middle digits
    middle = (square / 10) % 100;

    return middle;
}

// Insert key into hash table
void insert(int key) {
    int index;
    int i;

    index = midSquare(key);

    if (index >= SIZE) {
        printf("Invalid hash index!\n");
        return;
    }

    // Linear Probing
    i = index;

    while (hashTable[i] != -1) {
        i = (i + 1) % SIZE;

        if (i == index) {
            printf("Hash table is full!\n");
            return;
        }
    }

    hashTable[i] = key;

    printf("Key %d inserted at index %d\n", key, i);
}

// Display hash table
void display() {
    int i;

    printf("\nHash Table:\n");

    for (i = 0; i < SIZE; i++) {
        if (hashTable[i] != -1) {
            printf("Index %d : %d\n", i, hashTable[i]);
        }
    }
}

int main() {
    int n, key, i;

    initialize();

    printf("Enter the number of keys: ");
    scanf("%d", &n);

    printf("Enter the keys:\n");

    for (i = 0; i < n; i++) {
        scanf("%d", &key);
        insert(key);
    }

    display();

    return 0;
}
