// Creation of 1D array dynamically & insert, delete elements after creation.


#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *a, n, i, pos, element;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    a = (int *)malloc((n + 1) * sizeof(int));

    if(a == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Insertion
    printf("Enter position to insert: ");
    scanf("%d", &pos);

    printf("Enter element to insert: ");
    scanf("%d", &element);

    if(pos < 1 || pos > n + 1)
    {
        printf("Invalid position\n");
    }
    else
    {
        for(i = n; i >= pos; i--)
        {
            a[i] = a[i - 1];
        }

        a[pos - 1] = element;
        n++;

        printf("Array after insertion: ");
        for(i = 0; i < n; i++)
        {
            printf("%d ", a[i]);
        }
    }

    // Deletion
    printf("\nEnter position to delete: ");
    scanf("%d", &pos);

    if(pos < 1 || pos > n)
    {
        printf("Invalid position\n");
    }
    else
    {
        for(i = pos - 1; i < n - 1; i++)
        {
            a[i] = a[i + 1];
        }

        n--;

        printf("Array after deletion: ");
        for(i = 0; i < n; i++)
        {
            printf("%d ", a[i]);
        }
    }

    free(a);

    return 0;
}
