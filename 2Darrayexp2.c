// Creation of a 2D array (with different column size) dynamically.


#include <stdio.h>
#include <stdlib.h>

int main()
{
    int **a, rows, i, j;
    int *cols;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    // Allocate memory for row pointers
    a = (int **)malloc(rows * sizeof(int *));

    // Allocate memory for column sizes
    cols = (int *)malloc(rows * sizeof(int));

    // Input different column sizes
    for(i = 0; i < rows; i++)
    {
        printf("Enter number of columns for row %d: ", i + 1);
        scanf("%d", &cols[i]);

        a[i] = (int *)malloc(cols[i] * sizeof(int));
    }

    // Input array elements
    printf("\nEnter array elements:\n");
    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols[i]; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Display array
    printf("\nThe 2D array is:\n");
    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols[i]; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    // Free allocated memory
    for(i = 0; i < rows; i++)
    {
        free(a[i]);
    }

    free(a);
    free(cols);

    return 0;
}
