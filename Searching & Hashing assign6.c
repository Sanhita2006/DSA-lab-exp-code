// Liner Search using iteration.


#include <stdio.h>

int main() {
    int arr[100], n, key;
    int i, found = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the array elements:\n");

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &key);

    // Linear Search using iteration
    for (i = 0; i < n; i++) {
        if (arr[i] == key) {
            found = 1;
            break;
        }
    }

    if (found == 1) {
        printf("Element found at position %d\n", i + 1);
    } else {
        printf("Element not found!\n");
    }

    return 0;
}
