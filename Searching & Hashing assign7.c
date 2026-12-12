// Binary Search using iteration.


#include <stdio.h>

int main() {
    int arr[100], n, key;
    int low, high, mid;
    int found = 0;
    int i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the sorted array elements:\n");

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &key);

    low = 0;
    high = n - 1;

    // Binary Search using iteration
    while (low <= high) {

        mid = (low + high) / 2;

        if (arr[mid] == key) {
            found = 1;
            break;
        }

        else if (key < arr[mid]) {
            high = mid - 1;
        }

        else {
            low = mid + 1;
        }
    }

    if (found == 1) {
        printf("Element found at position %d\n", mid + 1);
    } else {
        printf("Element not found!\n");
    }

    return 0;
}
