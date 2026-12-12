// Implementation of Radix Sort.


#include <stdio.h>

// Find the maximum element
int getMax(int arr[], int n)
{
    int max = arr[0];
    int i;

    for(i = 1; i < n; i++)
    {
        if(arr[i] > max)
        {
            max = arr[i];
        }
    }

    return max;
}

// Counting Sort according to digit position
void countingSort(int arr[], int n, int exp)
{
    int output[100];
    int count[10] = {0};
    int i;

    // Count occurrences of digits
    for(i = 0; i < n; i++)
    {
        count[(arr[i] / exp) % 10]++;
    }

    // Calculate cumulative count
    for(i = 1; i < 10; i++)
    {
        count[i] += count[i - 1];
    }

    // Build output array
    for(i = n - 1; i >= 0; i--)
    {
        int digit = (arr[i] / exp) % 10;

        output[count[digit] - 1] = arr[i];
        count[digit]--;
    }

    // Copy output to original array
    for(i = 0; i < n; i++)
    {
        arr[i] = output[i];
    }
}

// Radix Sort function
void radixSort(int arr[], int n)
{
    int max = getMax(arr, n);
    int exp;

    for(exp = 1; max / exp > 0; exp *= 10)
    {
        countingSort(arr, n, exp);
    }
}

int main()
{
    int arr[100], n, i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if(n <= 0 || n > 100)
    {
        printf("Invalid array size!");
        return 0;
    }

    printf("Enter non-negative elements: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);

        if(arr[i] < 0)
        {
            printf("Negative numbers are not supported!");
            return 0;
        }
    }

    radixSort(arr, n);

    printf("Sorted array: ");

    for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
