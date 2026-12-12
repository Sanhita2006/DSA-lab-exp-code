// Interpolation Search using recursion/iteration


#include <stdio.h>

// Iterative Interpolation Search
int interpolationSearch(int arr[], int n, int key) {
    int low = 0, high = n - 1;
    int pos;

    while (low <= high &&
           key >= arr[low] &&
           key <= arr[high]) {

        // Handle equal elements
        if (arr[low] == arr[high]) {
            if (arr[low] == key)
                return low;
            else
                return -1;
        }

        // Calculate estimated position
        pos = low + (int)(((long long)(key - arr[low]) *
                    (high - low)) /
                    (arr[high] - arr[low]));

        if (arr[pos] == key) {
            return pos;
        }

        else if (arr[pos] < key) {
            low = pos + 1;
        }

        else {
            high = pos - 1;
        }
    }

    return -1;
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

    result = interpolationSearch(arr, n, key);

    if (result == -1) {
        printf("Element not found!\n");
    } else {
        printf("Element found at position %d\n", result + 1);
    }

    return 0;
}
