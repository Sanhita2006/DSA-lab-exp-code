// Liner Search using recursion.


#include <stdio.h>

// Recursive Linear Search function
int linearSearch(int arr[], int n, int key, int index) {

    // Base case: Element not found
    if (index == n) {
        return -1;
    }

    // Element found
    if (arr[index] == key) {
        return index;
    }

    // Recursive call
    return linearSearch(arr, n, key, index + 1);
}

int main() {
    int arr[100], n, key, result;
    int i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the array elements:\n");

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &key);

    result = linearSearch(arr, n, key, 0);

    if (result == -1) {
        printf("Element not found!\n");
    } else {
        printf("Element found at position %d\n", result + 1);
    }

    return 0;
}
