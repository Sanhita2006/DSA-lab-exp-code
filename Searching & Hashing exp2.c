// Binary Search using recursion.


#include <stdio.h>

// Recursive Binary Search function
int binarySearch(int arr[], int low, int high, int key) {

    // Base case: Element not found
    if (low > high) {
        return -1;
    }

    int mid = (low + high) / 2;

    // Element found
    if (arr[mid] == key) {
        return mid;
    }

    // Search in the left half
    else if (key < arr[mid]) {
        return binarySearch(arr, low, mid - 1, key);
    }

    // Search in the right half
    else {
        return binarySearch(arr, mid + 1, high, key);
    }
}

int main() {
    int arr[100], n, key, result;
    int i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the sorted array elements:\n");

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &key);

    result = binarySearch(arr, 0, n - 1, key);

    if (result == -1) {
        printf("Element not found!\n");
    } else {
        printf("Element found at position %d\n", result + 1);
    }

    return 0;
}
