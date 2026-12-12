// Creation of a 2D array dynamically.


#include <stdio.h>
#include <stdlib.h>

int main()
{
    int **a, rows, cols, i, j;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("Enter number of columns: ");
    scanf("%d", &cols);

    // Allocate memory for rows
    a = (int **)malloc(rows * sizeof(int *));

    // Allocate memory for columns
    for(i = 0; i < rows; i++)
    {
        a[i] = (int *)malloc(cols * sizeof(int));
    }

    printf("Enter array elements:\n");
    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("The 2D array is:\n");
    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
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

    return 0;
}
